# Air-Quality-Monitoring-System
**Project Report**
**Project Description:**

An IoT-based air quality monitoring system designed to monitor surrounding air conditions using sensors and display the air quality information on an LCD screen.

---

## 1. Introduction

Air pollution is one of the major environmental problems affecting human health and the environment. Monitoring air quality is important to understand the condition of the surrounding atmosphere.

The Air Quality Monitoring System using ESP32 is an electronic project that detects changes in air quality using sensors. The system uses an MQ-135 gas sensor to detect various gases present in the air. A DHT11 sensor can be used to measure temperature and humidity.

The ESP32 microcontroller processes the sensor readings and displays the air quality information on a 16×2 LCD display. The system also provides an air quality status such as Good or Poor based on the programmed sensor-value thresholds.

## 2. Objectives

The main objectives of this project are:

1. To monitor the quality of surrounding air.
2. To measure temperature and humidity.
3. To process sensor data using the ESP32 microcontroller.
4. To display air quality readings on an LCD screen.
5. To create a simple and low-cost air quality monitoring system.

---

## 3. Hardware Components

**1. ESP32 Microcontroller**

ESP32 is the main controller of the project. It receives sensor data, processes the readings and controls the LCD display. It also provides Wi-Fi and Bluetooth connectivity.

**2. MQ-135 Gas Sensor**

The MQ-135 is used to detect changes in the concentration of certain gases in the surrounding air. It provides sensor readings that can be processed by the ESP32 to estimate air quality.

**3. DHT11 Temperature and Humidity Sensor**

The DHT11 sensor measures the surrounding temperature and relative humidity. It helps monitor environmental conditions.

**4. 16×2 LCD Display**

The LCD is used to display the air quality readings and status. It makes the output easy to understand without requiring a computer.

**5. SG90 Servo Motor**

The servo motor is an electrically controlled motor that can rotate to a specific angle. It is included in the project setup for controlled mechanical movement.

**6. Jumper Wires**

Jumper wires are used to establish electrical connections between the ESP32, sensors, LCD and other components.

**7. Power Supply**

A suitable power source is required to operate the ESP32 and connected electronic components.

---

## 4. Working Principle

The Air Quality Monitoring System works by collecting environmental data through connected sensors.

The working process is explained below:

**Step 1: Data Collection**

The MQ-135 sensor detects changes in the surrounding gas concentration. The DHT11 sensor measures temperature and humidity.

**Step 2: Data Processing**

The sensors provide readings to the ESP32 microcontroller. The ESP32 processes the received data according to the programmed instructions.

**Step 3: Air Quality Estimation**

The ESP32 uses the MQ-135 sensor readings and programmed thresholds to determine an estimated air quality level.

**Step 4: Display Output**

The processed information is displayed on the 16×2 LCD screen. The display shows the AQI-related reading and an air quality status such as Poor.

**Step 5: Servo Motor Operation**

The SG90 servo motor can be controlled by the ESP32 to perform a programmed rotational movement.

## 5. System Implementation

The project is implemented by connecting the MQ-135 sensor, DHT11 sensor and LCD display to the ESP32 using jumper wires.

The ESP32 is programmed to read the sensor values, process the information and display the results on the LCD.

The system continuously monitors the sensor readings while it is powered on.

---

## 6. Applications

The Air Quality Monitoring System can be used in:

1. Homes and residential buildings.
2. Classrooms and educational institutions.
3. Offices and workplaces.
4. Indoor environmental monitoring.
5. Laboratories and demonstration projects.
6. Basic air pollution awareness systems.

## 7. Advantages

- Simple and compact design.
- Real-time sensor monitoring.
- Easy-to-read LCD output.
- Low-cost electronic components.
- ESP32 provides wireless connectivity options.
- Can be expanded with additional sensors.

## 8. Limitations

- MQ-135 readings require calibration for meaningful measurements.
- Sensor accuracy can be affected by environmental conditions.
- The system provides estimated air quality readings and is not a certified AQI measurement instrument.
- Continuous operation requires a stable power supply.

## 9. Conclusion

The Air Quality Monitoring System using ESP32 is a useful electronics project that demonstrates how sensors and microcontrollers can be combined to monitor environmental conditions.

The MQ-135 sensor detects changes in gas concentration, while the DHT11 sensor measures temperature and humidity. The ESP32 processes the collected data and displays the results on an LCD screen.

This project provides practical knowledge of sensor interfacing, microcontroller programming and embedded systems. It can also be further improved by adding wireless data monitoring, cloud connectivity and more accurate sensors.

---
## Team Members
- Parth
- Vidhi
- Chhaya
- Divyanshi

## THANK YOU
