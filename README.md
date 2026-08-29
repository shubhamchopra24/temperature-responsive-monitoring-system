# Temperature-Responsive LED Indicator System with Real-Time OLED Monitoring

## Overview

This project is an Arduino Nano based temperature and humidity monitoring system developed using a DHT11 sensor and a 128×64 OLED display.

The system continuously monitors temperature and humidity and provides a visual temperature indication through three LEDs.

## Key Features

- Real-time temperature and humidity monitoring
- OLED display for live sensor readings
- Temperature-based LED indication
- DHT11 sensor interfacing
- I2C communication
- Arduino Nano based embedded system
- Sensor error detection

## Temperature-Based Indication

| Temperature | LED Indication |
|---|---|
| Below 25°C | Blue LED |
| 25°C – 30°C | Yellow LED |
| Above 30°C | Red LED |

## Hardware Used

- Arduino Nano
- DHT11 Temperature & Humidity Sensor
- 128×64 OLED Display
- Blue LED
- Yellow LED
- Red LED
- Resistors
- Connecting wires

## Software & Technologies

- Embedded C / Arduino C++
- Arduino IDE
- I2C Communication
- DHT Sensor Library
- Adafruit GFX Library
- Adafruit SSD1306 Library

## Working Principle

The DHT11 sensor measures the surrounding temperature and humidity.

The Arduino Nano receives and processes the sensor data. The measured values are displayed on the OLED screen in real time.

Based on the temperature reading, the Arduino activates the appropriate LED:

- **Below 25°C:** Blue LED
- **25°C–30°C:** Yellow LED
- **Above 30°C:** Red LED

The program also checks whether the sensor is providing valid readings and displays an error message if a reading fails.

## Pin Configuration

| Component | Arduino Nano Pin |
|---|---|
| DHT11 Data | D2 |
| Blue LED | D10 |
| Yellow LED | D11 |
| Red LED | D12 |
| OLED Display | I2C |

## Project Applications

- Environmental monitoring
- Temperature indication systems
- Embedded systems projects
- Real-time sensor monitoring
- Educational electronics applications

## Project Status

Completed prototype developed using Arduino Nano, DHT11 sensor and OLED display.

## Author

**Shubham Chopra**
