# IoT Based Smart Street Light Management System

## Overview

The IoT-based Smart Street Light Management System is designed to reduce energy consumption and automate street lighting using sensors and IoT technology.

The system automatically controls street lights based on:

- Ambient light intensity
- Motion detection (vehicles or pedestrians)

This helps in reducing electricity wastage and minimizing manual intervention.

---

## Authors

- Aishwarya Kowta
- Diya Theyashery
- Priyal Baraya

Project Batch: **SheBytes**

Course: **Computer Networks**

---

## Features

✔ Automatic street light control  
✔ Energy-efficient lighting system  
✔ Motion-based activation  
✔ IoT monitoring capability  
✔ Smart city infrastructure support  

---

## Hardware Components

- NodeMCU (ESP8266)
- LDR Sensor
- IR Motion Sensor
- LED Street Light
- Resistors
- Breadboard
- Jumper wires

---

## Software Requirements

- Arduino IDE
- ESP8266 Board Package
- Serial Monitor

Optional:

- Blynk
- ThingSpeak
- WiFi Router

---

## System Architecture

The system works using two main sensors:

### LDR Sensor
Detects ambient light intensity.

- Daytime → Lights OFF
- Nighttime → System activates motion detection

### IR Sensor
Detects motion such as vehicles or pedestrians.

- Motion detected → Light ON
- No motion → Light OFF

---

## Working Principle

1. LDR measures surrounding light intensity.
2. If it is dark, the system activates.
3. IR sensor detects motion.
4. If motion is detected, the street light turns ON.
5. If no motion is detected, lights remain OFF to save energy.

---

## Applications

- Urban street lighting
- Smart city infrastructure
- Residential areas
- Public parks
- Parking lots

---

## Future Improvements

- Traffic-based adaptive lighting
- AI-based energy prediction
- Weather adaptive lighting
- Integration with smart city control systems

---

## Installation

1. Install **Arduino IDE**
2. Install **ESP8266 Board Package**
3. Upload `smart_street_light.ino` to NodeMCU
4. Connect sensors according to circuit
5. Run system

---

## License

MIT License