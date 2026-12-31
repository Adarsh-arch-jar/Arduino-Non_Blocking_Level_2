# Arduino Non-Blocking Programming Using millis()

## 1. Project Information

Project Name: Non-Blocking LDR-Based Automatic LED Control System

Level: Level 2 of 4 – Embedded Systems & IoT

Platform: Arduino Uno

Programming Language: Embedded C / Arduino C++

Project Type: Embedded Systems and Sensor-Based Automation

Timing Technique: millis()-Based Non-Blocking Programming

## 2. Project Overview

This project demonstrates non-blocking programming using an Arduino Uno and an LDR (Light Dependent Resistor) sensor.

The system detects surrounding light intensity using the LDR sensor and automatically controls an LED based on the measured light level.

The main objective is to perform multiple operations at different time intervals without using the delay() function in the main loop.

The millis() function is used to track elapsed time and schedule two independent tasks. The first task reads the LDR sensor and controls the LED every 100 milliseconds, while the second task sends sensor readings to the Serial Monitor every 1000 milliseconds.

This approach allows the Arduino to execute multiple tasks efficiently without blocking the main program.

## 3. Objectives

- To understand non-blocking programming in Arduino.
- To implement time-based task scheduling using millis().
- To eliminate the use of delay() in the main loop.
- To perform two independent tasks at different time intervals.
- To read light intensity using an LDR sensor.
- To control an LED automatically based on sensor readings.
- To understand efficient time management in embedded systems.

## 4. Components Required

Sl. No.| Component| Quantity
1| Arduino Uno| 1
2| LDR Sensor| 1
3| LED| 1
4| 10kΩ Resistor| 1
5| 220Ω Resistor| 1
6| Breadboard| 1
7| Jumper Wires| As required
8| USB Cable| 1

## 5. Pin Connections

| Component| Arduino Pin| Connection |
|---|---|---|
|LDR voltage divider output| A0| Analog input |
|LED positive terminal| D9| Through 220Ω resistor |
|LDR voltage divider| 5V| Power supply |
|LDR voltage divider| GND| Ground |
|LED negative terminal| GND| Ground |

LDR Voltage Divider Connection

- Connect one terminal of the LDR to 5V.
- Connect the other terminal of the LDR to A0.
- Connect a 10kΩ resistor between A0 and GND.

LED Connection

- Connect Arduino digital pin 9 to a 220Ω resistor.
- Connect the other end of the resistor to the LED anode (positive).
- Connect the LED cathode (negative) to GND.

## 6. Working Principle

The system works based on the light-dependent resistance property of an LDR sensor.

When the surrounding light intensity changes, the resistance of the LDR also changes. This produces a change in the analog voltage at Arduino analog pin A0.

The Arduino reads this analog voltage using the analogRead() function and obtains a digital value between 0 and 1023.

Based on the sensor reading, the LED is controlled using a predefined threshold value of 400.

- When the LDR reading is below 400, the LED turns ON.
- When the LDR reading is 400 or above, the LED turns OFF.

Non-Blocking Timing Operation

The millis() function is used to execute two tasks independently.

Task 1: Sensor Reading and LED Control

- Execution interval: 100 milliseconds.
- Reads the LDR sensor.
- Compares the sensor value with the threshold.
- Controls the LED accordingly.

Task 2: Serial Monitor Output

- Execution interval: 1000 milliseconds.
- Displays the latest LDR sensor value.
- Displays the LED status.

Both tasks execute independently without stopping the main loop.

## 7. Timing Implementation

|Task| Function Used| Time Interval |
|---|---|---|
| LDR sensor reading| analogRead()| 100 ms|
|LED control| digitalWrite()| 100 ms|
|Serial Monitor output| Serial.print()| 1000 ms|
|Time tracking| millis()| Continuous checking|

The elapsed time is calculated using:

currentTime - previousTime >= interval

When the specified interval is reached, the corresponding task executes and updates its previous execution time.

This ensures that the program does not wait unnecessarily for a task to finish its timing interval.

## 8. Technology Used

- Arduino Uno: Microcontroller board used to execute the program.
- Embedded C / Arduino C++: Programming language used to develop the system.
- millis(): Non-blocking time-tracking function.
- analogRead(): Reads the analog output of the LDR sensor.
- digitalWrite(): Controls the LED.
- Serial Communication: Displays sensor readings and LED status.
- Arduino IDE: Used for writing, compiling and uploading the program.

## 9. Applications

- Automatic street lighting systems.
- Smart home lighting control.
- Energy-efficient lighting systems.
- Light-sensitive electronic devices.
- Automatic room lighting.
- Embedded systems with multiple time-based operations.

## 10. Future Improvements

- Add an LCD display to show real-time light intensity.
- Add a buzzer for low-light alerts.
- Use multiple sensors to monitor environmental conditions.
- Add Bluetooth or Wi-Fi connectivity using ESP32.
- Develop a mobile application for remote monitoring.
- Implement additional independent tasks at different time intervals.
- Add automatic brightness control using PWM.

## 11. Advantages

- No blocking delay() function in the main loop.
- Multiple tasks execute at different rates.
- Efficient use of microcontroller processing time.
- Simple and flexible timing implementation.
- Easy to expand with additional sensors and outputs.

## 12. Expected Output

The system reads the LDR sensor every 100 milliseconds and updates the LED according to the threshold value.

The sensor readings and LED status are displayed on the Serial Monitor every 1000 milliseconds.

Example output:

LDR Value: 350 | LED Status: ON

LDR Value: 420 | LED Status: OFF

LDR Value: 280 | LED Status: ON

## 13. Conclusion

This project demonstrates the implementation of non-blocking programming in Arduino using the millis() function.

By executing sensor reading and Serial Monitor output at different time intervals, the system performs multiple tasks without using delay() in the main loop.

This project provides a basic understanding of multitasking concepts and time-based scheduling in embedded systems.
