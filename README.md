Bluetooth-Based Home Automation System using Arduino Uno
📌 Overview

This project is a Bluetooth-Based Home Automation System developed using Arduino Uno, HC-05 Bluetooth Module, and a 4-Channel Relay Module. It allows users to wirelessly control up to four electrical appliances using a smartphone via Bluetooth communication.

The project demonstrates the fundamentals of embedded systems, serial communication, relay interfacing, and home automation. It is an excellent beginner-friendly project for students interested in Arduino and IoT.

✨ Features
📱 Wireless appliance control using Bluetooth
🔌 Control up to 4 electrical devices
⚡ Uses a 4-channel relay module for switching AC/DC loads
📡 HC-05 Bluetooth communication with Arduino
💻 Simple Arduino-based implementation
🛠 Easy to modify and expand for future IoT projects
🛠 Components Used
Component	Quantity
Arduino Uno	1
HC-05 Bluetooth Module	1
4-Channel Relay Module	1
Jumper Wires	As required
Breadboard (optional)	1
Power Supply	5V
Smartphone with Bluetooth Terminal/App	1
🔌 Circuit Connections
HC-05 Bluetooth Module
HC-05	Arduino Uno
TX	Pin 7
RX	Pin 6
VCC	5V
GND	GND
Relay Module
Relay Channel	Arduino Pin
Relay 1	Pin 8
Relay 2	Pin 9
Relay 3	Pin 10
Relay 4	Pin 11

Note: The relay module used in this project is Active LOW, meaning the relay turns ON when the Arduino output is LOW.

📲 Bluetooth Commands

The Arduino receives single-character commands from the smartphone.

Command	Action
A	Turn ON Relay 1
B	Turn OFF Relay 1
C	Turn ON Relay 2
D	Turn OFF Relay 2
E	Turn ON Relay 3
F	Turn OFF Relay 3
G	Turn ON Relay 4
H	Turn OFF Relay 4
⚙ Working Principle
Pair your smartphone with the HC-05 Bluetooth Module.
Open any Bluetooth terminal or home automation app.
Send the corresponding command (A–H).
The Arduino receives the command via SoftwareSerial.
Based on the received character, the appropriate relay is switched ON or OFF.
The connected appliance responds accordingly.
📂 Arduino Code

The project uses:

SoftwareSerial library for Bluetooth communication
Digital pins 8–11 to control the relay module
Serial Monitor for debugging received commands
🚀 How to Run
Clone this repository.
git clone https://github.com/your-username/Bluetooth-Home-Automation-Arduino.git
Open the Arduino sketch in Arduino IDE.
Select:
Board → Arduino Uno
Correct COM Port
Upload the code to the Arduino.
Pair your smartphone with the HC-05 module (default PIN is usually 1234 or 0000).
Open a Bluetooth terminal application and connect to HC-05.
Send the commands listed above to control the appliances.
📚 Learning Outcomes

This project helped in understanding:

Arduino programming
Bluetooth communication using HC-05
SoftwareSerial library
Relay interfacing
Digital output control
Embedded system design
Circuit debugging and troubleshooting
🔮 Future Improvements
Wi-Fi control using ESP8266/ESP32
Mobile application with a custom interface
Voice-controlled automation
Google Assistant/Alexa integration
IoT dashboard using Blynk or MQTT
Sensor-based automatic appliance control
Real-time monitoring of appliance status
📁 Project Structure
Bluetooth-Home-Automation/
│
├── Arduino_Code.ino
├── README.md
├── Circuit_Diagram.png
├── Project_Images/
│   ├── Setup.jpg
│   ├── Relay_Module.jpg
│   └── Working.jpg
📸 Project Preview

Add screenshots/images such as:

Circuit diagram
Hardware setup
Relay module connections
Arduino Uno with HC-05
Working demonstration
Smartphone Bluetooth control interface
🤝 Contributing

Suggestions and improvements are welcome! Feel free to fork the repository, create a new branch, and submit a pull request.

⭐ If you found this project helpful, consider giving the repository a star!
