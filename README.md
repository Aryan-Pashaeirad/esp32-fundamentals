# ESP32 Embedded Systems Fundamentals

A hands-on embedded firmware development project using
C and ESP-IDF, focused on microcontroller programming
and embedded systems engineering.

## Technologies & Tools

- C Programming
- ESP32
- ESP-IDF
- FreeRTOS APIs
- VS Code
- Git & GitHub

## Implemented Features

- GPIO configuration
- Digital input and output
- Internal pull-up resistors
- Button polling
- Software debouncing
- Multi-state LED control
- FreeRTOS timing APIs
- Serial logging

## Current Project

### Three-State LED Controller

An embedded firmware application that uses a push
button to switch between three LED states, implementing
software debouncing and state-based control logic.

[View Source Code](hello_world/main/hello_world_main.c)

## Learning Roadmap

- [x] ESP32 Fundamentals
- [x] GPIO Programming
- [x] Digital Input/Output
- [x] Polling and Debouncing
- [x] State-Based Control
- [ ] GPIO Interrupts and ISR
- [ ] Hardware Timers
- [ ] ADC and PWM
- [ ] FreeRTOS Multitasking
- [ ] UART Communication
- [ ] I2C Communication
- [ ] SPI Communication
- [ ] Flash Memory
- [ ] Firmware Testing and Validation
- [ ] Python Automation

## Build and Flash

From the repository root:

    cd hello_world
    idf.py build
    idf.py -p PORT flash
    idf.py -p PORT monitor

Replace PORT with the appropriate serial port.

## Project Status

Active development.

## Author

Aryan Pashaeirad

Computer Science Student
University of Messina, Italy

Technical interests: Embedded Systems, Firmware
Engineering and Low-Level Programming.
