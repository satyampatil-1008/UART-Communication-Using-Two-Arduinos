# UART-Based Communication Between Two Arduino Boards

## 📌 Project Overview

This project demonstrates *UART (Universal Asynchronous Receiver-Transmitter) serial communication between two Arduino Uno boards*.

Four push buttons are connected to the transmitter Arduino. Whenever a button is pressed, the transmitter sends a corresponding character (1, 2, 3, or 4) through UART communication.

The receiver Arduino receives the transmitted data, decodes the character, and activates the corresponding LED. When no button is pressed, all LEDs remain OFF.

This project demonstrates the fundamentals of serial data transmission, reception, and digital input/output interfacing.

## 🎯 Objectives

- Understand UART serial communication between two microcontrollers.
- Implement data transmission using TX and RX pins.
- Interface push buttons as digital inputs.
- Receive and decode serial data.
- Control LEDs based on received data.
- Understand baud rate and serial communication.

## 🛠️ Components Required

| Component | Quantity |
|---|---:|
| Arduino Uno | 2 |
| Push Buttons | 4 |
| LEDs | 4 |
| 220Ω Resistors | 4 |
| Breadboard | 2 |
| Jumper Wires | As required |
| USB Cables | 2 |

## 🔌 Circuit Connections

### 1. Transmitter Arduino (Arduino 1)

| Component | Arduino Pin |
|---|---|
| Push Button 1 | D4 |
| Push Button 2 | D5 |
| Push Button 3 | D6 |
| Push Button 4 | D7 |
| UART TX | D1 |
| Ground | GND |

Each push button is connected between its respective digital pin and GND. The internal pull-up resistors are enabled using INPUT_PULLUP.

### 2. Receiver Arduino (Arduino 2)

| Component | Arduino Pin |
|---|---|
| LED 1 | D4 |
| LED 2 | D5 |
| LED 3 | D6 |
| LED 4 | D7 |
| UART RX | D0 |
| Ground | GND |

Each LED is connected to its respective digital pin through a 220Ω current-limiting resistor, with the LED cathode connected to GND.

### 3. UART Communication Connections

| Transmitter Arduino | Receiver Arduino |
|---|---|
| TX (D1) | RX (D0) |
| GND | GND |

*Note:* Both Arduino boards must share a common ground. Disconnect the TX-RX jumper while uploading code to avoid interference with USB serial communication.

## ⚙️ Working Principle

The project works in the following sequence:

1. Four push buttons are connected to the transmitter Arduino.
2. The transmitter continuously monitors the button states.
3. When a button is pressed, the Arduino identifies the corresponding input.
4. A character from 1 to 4 is transmitted through the UART TX pin.
5. The receiver Arduino reads the incoming serial data through its RX pin.
6. The received character is decoded.
7. The corresponding LED is turned ON, while the remaining LEDs are turned OFF.
8. When no button is pressed, the transmitter sends 0, and all LEDs remain OFF.

## 📊 Input and Output Mapping

| Input | Transmitted Data | Receiver Output |
|---|---|---|
| Switch 1 pressed | 1 | LED 1 ON |
| Switch 2 pressed | 2 | LED 2 ON |
| Switch 3 pressed | 3 | LED 3 ON |
| Switch 4 pressed | 4 | LED 4 ON |
| No switch pressed | 0 | All LEDs OFF |

Only one LED is activated at a time. If multiple switches are pressed simultaneously, the switch with the lowest pin index has priority.

## 💻 Software and Tools

- Arduino IDE
- Embedded C / Arduino Programming
- UART Serial Communication
- Arduino Uno

## 📡 Communication Parameters

| Parameter | Configuration |
|---|---|
| Communication Protocol | UART |
| Baud Rate | 9600 bps |
| Data Transmission | Serial |
| Transmitter | Arduino Uno |
| Receiver | Arduino Uno |
| Data Format | ASCII Characters (0–4) |

## 📁 Project Structure

text
Arduino-UART-Communication-Using-Two-Arduinos/
│
├── Transmitter/
│   └── Transmitter.ino
│
├── Receiver/
│   └── Receiver.ino
│
├── Circuit_Diagram/
│   └── circuit_diagram.png
│
└── README.md


## 🚀 Applications

- Microcontroller-to-microcontroller communication.
- Remote control systems using serial communication.
- Embedded systems learning and experimentation.
- Digital input and output control.
- Basic UART communication demonstrations.

## 🔮 Future Improvements

- Implement two-way UART communication.
- Add acknowledgement signals from receiver to transmitter.
- Introduce checksum-based error detection.
- Display received data on a 16×2 LCD.
- Extend the project to control relays or other output devices.

## 📚 Learning Outcomes

Through this project, I explored:

- UART communication fundamentals.
- TX and RX interfacing between microcontrollers.
- Serial data transmission and reception.
- Push button interfacing using internal pull-up resistors.
- Digital output control using LEDs.
- Practical implementation of embedded systems concepts.

---

*Project Domain:* Embedded Systems  
*Microcontroller:* Arduino Uno  
*Communication Protocol:* UART  
*Project Type:* Hardware and Embedded Programming
