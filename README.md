
# PWM LED Brightness Control

## Project Overview
This project demonstrates LED brightness control
using Pulse Width Modulation (PWM).

## Hardware
- ESP8266 NodeMCU
- LED
- 220 Ohm Resistor
- Breadboard and jumper wires

## Circuit Connections
- D1 (GPIO5) -> 220 Ohm Resistor -> LED Anode (+)
- LED Cathode (-) -> GND

## Working Principle
PWM controls LED brightness by varying the
duty cycle of the output signal.

- 0: Minimum brightness
- 512: Medium brightness
- 1023: Maximum brightness

## Software
- Arduino IDE
- ESP8266 Board Package

## Program
See pwm_led.ino

## Author
Tejas Vedak
