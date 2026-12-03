# 📡 Ultrasonic Distance Measurement Using Arduino UNO

<p align="center">
  <img src="Images/project_setup.jpg" alt="Ultrasonic Sensor Arduino Project" width="600">
</p>

<p align="center">
  <b>A Simple Arduino-Based Distance Measurement System Using HC-SR04 Ultrasonic Sensor</b>
</p>

---

## 📌 Project Overview

The **Ultrasonic Distance Measurement Using Arduino UNO** project demonstrates how to measure the distance between an object and a sensor using the **HC-SR04 Ultrasonic Sensor**.

The sensor works by transmitting ultrasonic sound waves and measuring the time taken for the reflected waves to return. Arduino UNO processes this time and calculates the distance in centimeters.

This project provides practical knowledge of ultrasonic sensing, digital input/output operations, and embedded systems programming.

## 🎯 Project Objectives

- Understand the working principle of ultrasonic sensors.
- Measure the distance between objects using HC-SR04.
- Interface an ultrasonic sensor with Arduino UNO.
- Learn digital signal processing using Arduino.
- Develop a basic object detection and distance measurement system.

## 🛠️ Components Required

| S.No | Component | Quantity |
|---|---|---|
| 1 | Arduino UNO | 1 |
| 2 | HC-SR04 Ultrasonic Sensor | 1 |
| 3 | Jumper Wires | As required |
| 4 | Breadboard | 1 |
| 5 | USB Cable | 1 |

## 🔌 Hardware Connections / Pin Configuration

The HC-SR04 ultrasonic sensor is connected to Arduino UNO as follows:

| HC-SR04 Pin | Arduino UNO Pin |
|---|---|
| VCC | 5V |
| GND | GND |
| TRIG | Digital Pin 12 |
| ECHO | Digital Pin 13 |

### Circuit Diagram

Add your circuit diagram image below:

![Ultrasonic Sensor Circuit Diagram](Images/circuit_diagram.png)

## ⚙️ Working Principle

The HC-SR04 ultrasonic sensor operates using the principle of ultrasonic wave reflection.

1. **Trigger Signal:** Arduino sends a 10-microsecond HIGH pulse to the TRIG pin.
2. **Ultrasonic Transmission:** The sensor generates ultrasonic sound waves.
3. **Wave Reflection:** The sound waves travel through the air and reflect when they hit an object.
4. **Echo Reception:** The ECHO pin generates a pulse corresponding to the time taken by the sound waves to travel.
5. **Distance Calculation:** Arduino calculates the distance using the measured time.

### 📐 Distance Calculation Formula

\[
Distance = \frac{Time \times Speed\ of\ Sound}{2}
\]

The speed of sound is approximately 0.0343 cm/µs at room temperature.

Therefore:

\[
Distance(cm) = \frac{Time \times 0.0343}{2}
\]

The division by 2 accounts for the sound wave's forward and return journey.

## 💻 Arduino Source Code

```cpp
// Ultrasonic Distance Measurement Using Arduino UNO

const int trigPin = 12;
const int echoPin = 13;

long duration;
float distance;

void setup()
{
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop()
{
  // Clear the trigger pin
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  // Send a 10-microsecond trigger pulse
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo pulse duration
  duration = pulseIn(echoPin, HIGH);

  // Calculate distance in centimeters
  distance = duration * 0.0343 / 2;

  // Display distance
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(500);
}
```

## 📊 Output / Results

After uploading the Arduino program:

1. Open the Arduino IDE Serial Monitor.
2. Set the baud rate to **9600**.
3. Place an object in front of the ultrasonic sensor.
4. Observe the measured distance in centimeters.

### Sample Serial Monitor Output

```text
Distance: 10.25 cm
Distance: 15.42 cm
Distance: 20.18 cm
Distance: 25.63 cm
Distance: 30.12 cm
```

*Note: These are illustrative sample readings. Actual measurements depend on object position and environmental conditions.*

### 📸 Project Demonstration

Add your actual hardware project photograph or demonstration video screenshot here:

![Project Demonstration](Images/project_setup.jpg)

## 🌍 Applications

- Obstacle detection systems
- Robotics and autonomous vehicles
- Smart parking systems
- Water level monitoring systems
- Distance measurement devices
- Automatic object detection systems

## ⭐ Advantages

- Simple and beginner-friendly implementation.
- Non-contact distance measurement.
- Low-cost and easily available components.
- Easy interfacing with Arduino UNO.
- Suitable for basic robotics and automation projects.

## 🚀 Future Improvements

- Display distance readings using a 16x2 LCD.
- Add a buzzer for obstacle alerts.
- Integrate the system with an ESP32 or IoT platform.
- Develop an automatic obstacle avoidance robot.
- Visualize distance measurements using a graphical interface.

## 📚 Learning Outcomes

Through this project, I gained practical knowledge of:

- Arduino UNO programming.
- HC-SR04 ultrasonic sensor interfacing.
- Digital input and output operations.
- Pulse measurement using `pulseIn()`.
- Distance calculation using mathematical formulas.
- Basic embedded systems and sensor-based applications.

## 👨‍💻 Author Information

**Name:** Your Name

**Domain:** Electronics and Embedded Systems

**Project:** Ultrasonic Distance Measurement Using Arduino UNO

**GitHub:** [Your GitHub Profile](https://github.com/)

---

## 📄 License

This project is licensed under the **MIT License**.

You are free to use, modify, and distribute this project with appropriate attribution.

---

<p align="center">
  ⭐ If you find this project useful, consider giving this repository a star!
</p>

<p align="center">
  <b>Learning Electronics Through Practical Projects! 🚀</b>
</p>

---

### 🔑 Technologies & Keywords

`Arduino UNO` `HC-SR04` `Ultrasonic Sensor` `Embedded Systems` `Distance Measurement` `Arduino IDE` `Sensor Interfacing` `Electronics` `Hardware Projects` `IoT`
