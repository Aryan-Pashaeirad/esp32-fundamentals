# ESP32 Three-State LED Controller

## Overview

An embedded firmware project developed in C using
ESP-IDF to control multiple LED states through
push-button input.

## Hardware

- ESP32 Development Board
- Push Button
- LEDs

## GPIO Configuration

| Component | GPIO |
|-----------|------|
| Button    | 0    |
| LED 1     | 2    |
| LED 2     | 4    |

## Implemented Features

- GPIO configuration
- Digital input and output
- Internal pull-up resistor
- Button polling
- Software debouncing
- Three-state control logic
- FreeRTOS timing APIs
- Serial logging

## Working Principle

The firmware continuously monitors the button input.
When a valid button press is detected, the system
transitions to the next LED state.

Software debouncing reduces unwanted state transitions
caused by mechanical button bouncing.

## Build and Flash

    idf.py build
    idf.py -p PORT flash
    idf.py -p PORT monitor

Replace PORT with the appropriate serial port.

## Learning Outcomes

- Microcontroller programming in C
- GPIO peripheral configuration
- State-based firmware development
- Digital input processing
- Basic embedded timing and debugging

## Current Limitations

- Polling-based input handling
- Blocking delays
- No interrupt-driven input handling

## Future Improvements

- GPIO interrupts
- Hardware timers
- Non-blocking firmware
- FreeRTOS multitasking
