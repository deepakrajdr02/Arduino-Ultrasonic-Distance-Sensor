# 🔖Arduino-Ultrasonic-Distance-Sensor
An Arduino-based Ultrasonic distance measurement project that uses the HC-SR04 sensor to measure the distance of nearby objects using ultrasonic waves.

# About the Project
This Project demonstrates distance measurement using an Arduino Uno & an HR-SR04 sensor Ultrasonic Distance sensor.
The Sensor measures the distance of an Object by transmitting ultrasonic sound waves and calculating the time for the reflected waves to return.

# 🛠️Components Required
•Arduino UNO  
•HC-SR04 Ultrasonic Sensor  
•Jumper wires  
•USB cables  
•Breadboard(taken as optional here)  

# Working Principle
The sensor sends Ultrasonic pulses through its trigger pin. When these waves hit an object, they reflect back and are received by the Echo pin.
Arduino calculates the distance using the time taken by ultrasonic wave to travel. 
Formula: 
Distance = (Time* speed of sound)/2
The division by 2 accounts for the opening and returning journey of the sound wave.
# Connections:
HR-SR04      —→    Arduino Uno  
VCC          —→    5v  
GND          —→    GND  
TRIG         —→    Pin 10  
ECHO         —→    Pin 11   

# Applications 
•Obstacle detection  
•Distance measurement  
•Robotics  
•Smart parking systems   
•Automation Projects  

# 📈Output
The measured distance is displayed on the Arduino Serial Monitor in cemtimeters.

# 👩‍💻Author 
Deepak Raj  
B.Tech, Electronics & Communication Engineering(ECE), NIT Agartala 








