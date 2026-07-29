/* Private variables ---------------------------------------------------------*/
UART_HandleTypeDef huart1;
ADC_HandleTypeDef hadc1;

/* USER CODE BEGIN PV */
uint32_t lastBuzzerTime = 0;
char msg[50]; // Buffer for UART messages
/* USER CODE END PV */

// --- Inside the while(1) loop ---
while (1)
{
    HAL_ADC_Start(&hadc1);
    if (HAL_ADC_PollForConversion(&hadc1, 10) == HAL_OK) {
        uint32_t adcValue = HAL_ADC_GetValue(&hadc1);
        
        // 1. IDEAL STATE
        if (adcValue > 2500) {
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_RESET); // Green ON
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6, GPIO_PIN_SET);   // Red OFF
            HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, GPIO_PIN_SET);   // Blue OFF
            
            // Send status to ESP32 periodically (e.g., every 5 seconds)
            if (HAL_GetTick() % 5000 < 10) {
                sprintf(msg, "STATUS:IDEAL\n");
                HAL_UART_Transmit(&huart1, (uint8_t*)msg, strlen(msg), 100);
            }
        } 
        
        // 2. WARNING STATE
        else if (adcValue <= 2500 && adcValue > 1500) {
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_7, GPIO_PIN_SET);   // Green OFF
            HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, GPIO_PIN_RESET); // Blue ON
            
            if (HAL_GetTick() - lastBuzzerTime >= 7000) {
                // Local Alert
                HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET); // Buzzer ON
                HAL_Delay(100);
                HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
                
                // UART Alert to ESP32
                sprintf(msg, "STATUS:WARNING\n");
                HAL_UART_Transmit(&huart1, (uint8_t*)msg, strlen(msg), 100);
                
                lastBuzzerTime = HAL_GetTick();
            }
        } 
        
        // 3. CRITICAL STATE
        else {
            HAL_GPIO_WritePin(GPIOB, GPIO_PIN_0, GPIO_PIN_SET);   // Blue OFF
            HAL_GPIO_WritePin(GPIOA, GPIO_PIN_6, GPIO_PIN_RESET); // Red ON
            
            if (HAL_GetTick() - lastBuzzerTime >= 3000) {
                // Local Alert
                HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_SET); // Buzzer ON
                HAL_Delay(200);
                HAL_GPIO_WritePin(GPIOA, GPIO_PIN_1, GPIO_PIN_RESET);
                
                // UART Alert to ESP32
                sprintf(msg, "STATUS:CRITICAL\n");
                HAL_UART_Transmit(&huart1, (uint8_t*)msg, strlen(msg), 100);
                
                lastBuzzerTime = HAL_GetTick();
            }
        }
    }
    HAL_ADC_Stop(&hadc1);
    HAL_Delay(100); // Small stability delay
}
