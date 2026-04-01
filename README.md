🚗 Smart Parking Indicator System using Ultrasonic Sensor
📌 Project Overview

This project is designed to detect the availability of parking slots using ultrasonic sensors and display the status in real-time. It helps in efficient parking management by indicating whether a slot is occupied or free.

🎯 Objectives
Detect vehicles using ultrasonic sensors
Indicate parking availability
Display real-time slot status on LCD
Provide alert when parking is full
🔧 Components Required
Arduino UNO
Ultrasonic Sensor (HC-SR04) × 3
16x2 LCD Display (I2C)
Buzzer
Jumper wires
Breadboard
⚙️ Working Principle
Ultrasonic sensors measure distance using sound waves
If distance < threshold → Slot is Occupied
If distance > threshold → Slot is Available
LCD displays slot status
Buzzer alerts when parking is full
🔌 Circuit Connections
Ultrasonic Sensors
Slot	Trig Pin	Echo Pin
Slot 1	2	3
Slot 2	4	5
Slot 3	6	7
Other Components
📊 Output Description
LCD shows:
Number of free slots
Individual slot status (S1, S2, S3)
Buzzer turns ON when all slots are occupied
✅ Advantages
Reduces manual effort
Real-time monitoring
Easy to implement
Low cost
🚀 Future Enhancements
IoT integration (ESP8266 / Blynk)
Mobile app for parking status
Automatic gate control using servo motor
Cloud data storage
📚 Conclusion

This system provides a simple and efficient solution for parking management using embedded systems. It can be further enhanced into a smart city application with IoT integration.

Component	Pin
Buzzer	8
LCD (I2C)	SDA → A4, SCL → A5
