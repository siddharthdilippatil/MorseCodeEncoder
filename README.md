# Morse Code Encoder using TI MSP430G2553

This project implements a microcontroller-based Morse Code Encoder using the TI MSP430G2553. The system converts alphanumeric text into Morse code and outputs it through visual and audio indicators, combining historical communication techniques with modern embedded systems.

## Overview

Text input is sent wirelessly from an Android smartphone to the system using an HC-05 Bluetooth module over UART. The MSP430G2553 processes the received data and converts each character into its corresponding Morse code representation. The encoded output is displayed on a 16x2 LCD and indicated using an LED and a buzzer in real time.

## Development Environment

- Firmware developed using Energia IDE
- Programming language Embedded C
- User input provided through a Bluetooth Terminal application on Android

## Hardware Components

- TI MSP430G2553 LaunchPad
- HC-05 Bluetooth module
- 16x2 LCD display in 4-bit mode
- LED and buzzer
- 9V battery with 7805 voltage regulator
- Custom fabricated PCB

## Software Details

- Embedded C firmware developed in Energia IDE
- UART based Bluetooth communication
- Lookup table based Morse code encoding
- Real time LED and buzzer control for dot and dash timing

## Working

The user enters a text message through a Bluetooth terminal application on an Android smartphone. The HC-05 module transmits the data via UART to the MSP430G2553. The microcontroller processes each character using predefined Morse code functions and generates corresponding dot and dash signals. These signals are simultaneously displayed on the mobile terminal, shown on the LCD, and indicated using LED and buzzer outputs.

## Results

The system successfully converts text input into Morse code in real time with visual and audio feedback. Hardware setup images and mobile terminal screenshots are included in the demo section.

## Research Publication

This project was published as a research paper titled Microcontroller Based Morse Encoder at the 10th National Conference on Emerging Trends in Engineering and Technology NCETET 2024. This also won UG Group 1st Prize for Paper Presentation

## Applications

- Educational tool for learning Morse code and embedded systems
- Assistive communication systems
- Emergency and low bandwidth communication demonstrations

## Future Scope

- Replace Bluetooth with Wi Fi for extended range
- Add Morse code decoding capability
- Enable two way Morse code communication between devices
