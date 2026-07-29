# Thirsty Plant Notification System

## Overview

The Thirsty Plant Notification System is an IoT-based smart plant monitoring system developed using the STM32F446RE and ESP32 microcontrollers. The system continuously monitors soil moisture levels, classifies the soil condition into three states (Ideal, Warning, and Critical), provides local visual and audio alerts, and sends the monitoring status to the ESP32 through UART for cloud-based monitoring.

## Features

- Real-time soil moisture monitoring
- Three moisture levels: Ideal, Warning, and Critical
- RGB LED status indication
- Buzzer notification for warning and critical conditions
- UART communication between STM32 and ESP32
- Ready for IoT dashboard integration

## Hardware

- STM32F446RE Nucleo Board
- ESP32
- Capacitive Soil Moisture Sensor
- RGB LED
- Buzzer

## Software

- STM32CubeIDE
- STM32 HAL Library
- Arduino IDE (ESP32)

## Repository Structure

```text
code/
├── STM32_Moisture_Monitoring.c

hardware/
├── CIRCUIT DIAGRAM.png
├── SCHEMATIC DIAGRAM.png
└── OPERATIONAL FLOWCHART.png
```

## Hardware Design

The hardware folder contains the system circuit diagram, schematic diagram, and operational flowchart used during the project development.

## Future Improvements

- Add automatic irrigation control
- Cloud-based data logging
- Mobile notifications
- Historical soil moisture analysis
