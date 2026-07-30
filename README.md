# Thirsty Plant Notification System

## Overview

The Thirsty Plant Notification System is an IoT-based smart plant monitoring system developed as part of the **Embedded System Design** course assignment at **Universiti Teknikal Malaysia Melaka (UTeM)**. Using an STM32F446RE and ESP32, the system monitors soil moisture in real time, classifies the soil condition into **Ideal**, **Warning**, and **Critical** levels, provides local alerts through an RGB LED and buzzer, and supports cloud-based monitoring.

## Features

* Real-time soil moisture monitoring
* Three moisture levels: Ideal, Warning, and Critical
* RGB LED status indication
* Buzzer alerts
* UART communication between STM32 and ESP32
* Ready for IoT dashboard integration

## Hardware

* STM32F446RE Nucleo Board
* ESP32
* Capacitive Soil Moisture Sensor
* RGB LED
* Buzzer

## Software

* STM32CubeIDE
* STM32 HAL Library
* Arduino IDE (ESP32)

## Repository Structure

```text
code/
├── STM32_Moisture_Monitoring.c

hardware/
├── Circuit_Diagram.png
├── Schematic_Diagram.png
└── Operational_Flowchart.png

README.md
```

## Hardware Documentation

The **hardware** folder contains the circuit diagram, schematic diagram, and operational flowchart used during the project development.

## Future Improvements

* Automatic irrigation control
* Cloud-based data logging
* Mobile notifications
* Historical soil moisture analysis

## Skills Demonstrated

* Embedded Systems
* STM32
* ESP32
* Internet of Things (IoT)
* Sensor Interfacing
* UART Communication

## Author

**Reeshaleni D/O Balakrishenan**

Embedded System Design Course Assignment

Bachelor of Computer Engineering with Honours (BERR)

Universiti Teknikal Malaysia Melaka (UTeM)
