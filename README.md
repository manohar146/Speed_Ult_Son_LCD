# Speed_Ult_Son_LCD
This project uses an HC-SR04 Ultrasonic Distance Sensor and an Arduino Uno to measure the speed of a toy car as it moves toward or away from the sensor. The speed is calculated based on the change in distance over time and displayed in cm/s on a 16x2 I2C LCD.
# 🏎️ Speed Measurement System (Ultrasonic + LCD)

## Overview
This project implements a speed monitoring system using an ultrasonic sensor and Arduino UNO, with real-time data displayed on an LCD. It calculates the speed of moving objects based on distance changes over time. The repository includes source code, documentation, pin mapping, and circuit visuals for easy replication and understanding.

## Tech Stack
- Arduino UNO (`Speed_Ult_SON_LCD.ino`)
- Ultrasonic sensor (e.g., HC-SR04)
- LCD display module
- Excel for pin configuration
- Word documentation for system overview

## Files Included
- `Speed_Ult_SON_LCD.ino`: Arduino sketch for speed calculation and LCD output
- `Speed_Ult_SON_LCD.docx`: Detailed documentation of system design and operation
- `Ultrasonic_Distance.xlsx`: Pin configuration and hardware mapping
- `circuit_image (3).png`: Circuit diagram
- `README.md`: Project overview and instructions

## Highlights
- Real-time speed calculation using ultrasonic distance sensing
- LCD display for live feedback and monitoring
- Modular code structure for easy adaptation to other sensors or displays
- Clear documentation and pin mapping for reproducibility
- Visual assets for hardware setup and circuit layout

## How It Works
- The ultrasonic sensor measures distance at regular intervals
- Arduino calculates speed using the formula:  
  **Speed = (Distance₂ - Distance₁) / Time**
- The result is displayed on the LCD in real time
- Circuit and pin mapping ensure accurate signal flow and control

## Author
**Manohar** – Embedded Systems Enthusiast  
📫 [GitHub Profile](https://github.com/manohar146)
