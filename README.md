# PIC18F4580 – Basic Password Unlocking System

## Overview

This project implements a basic password-based unlocking system using Embedded C on the PIC18F4580 microcontroller.

A 4×4 matrix keypad is used to enter the password, while a 16×2 LCD displays the user prompts and access status. The system verifies the entered password and allows access only when the correct password is provided.

A three-attempt lockout mechanism is implemented to restrict repeated incorrect password attempts.

## Features

- Password input using a 4×4 matrix keypad.
- Password verification using string comparison.
- Status messages displayed on a 16×2 LCD.
- Three consecutive incorrect attempts trigger a temporary lockout.
- PORTB internal pull-ups used for keypad column inputs.
- LCD configured in 4-bit communication mode.

## Hardware Components

- PIC18F4580 Microcontroller
- 4×4 Matrix Keypad
- 16×2 LCD

## Software Requirements

- MPLAB X IDE
- XC8 Compiler
- PICSimLab Simulator

## Pin Configuration

### LCD Connections

| LCD Pin | PIC18F4580 Pin |
|---|---|
| RS | RD0 |
| EN | RD1 |
| D4 | RD2 |
| D5 | RD3 |
| D6 | RD4 |
| D7 | RD5 |
| RW | GND |

The LCD operates in 4-bit mode.

### Keypad Connections

| Keypad Pin | PIC18F4580 Pin |
|---|---|
| L1 | RB0 |
| L2 | RB1 |
| L3 | RB2 |
| L4 | RB3 |
| C1 | RB4 |
| C2 | RB5 |
| C3 | RB6 |
| C4 | RB7 |

PORTB internal weak pull-ups are enabled for the column input pins.

## Working Principle

1. The LCD prompts the user to enter a password.
2. The keypad scans for key presses and stores the entered characters.
3. After receiving four characters, the entered password is compared with the predefined password.
4. If the password matches, the LCD displays **Access Granted**.
5. If the password does not match, the LCD displays **Access Denied** and the attempt counter increments.
6. After three consecutive incorrect attempts, the system enters a temporary lockout period.
7. Once the lockout period expires, the attempt counter resets and password entry is enabled again.

## Project Structure

```text
PIC18F4580_Basic_Password_Unlocking/
│
├── main.c
├── lcd.c
├── lcd_header.h
├── keypad.c
├── keypad_header.h
└── README.md
```

## Simulation

The project was developed and tested using PICSimLab with the PIC18F4580 microcontroller.

## Future Enhancements

- Servo motor integration.
- Password modification functionality.
- Additional security features.

## Author

Prudhvi Krishna
