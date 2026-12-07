# 🌦️ IoT-Based Weather Data Prediction Using KiwisIoT

## 📌 About the Project

The **IoT-Based Weather Data Prediction System Using KiwisIoT** is an IoT project designed to monitor environmental conditions and generate basic weather-condition indications using sensor data.

The project uses an ESP8266 NodeMCU, DHT11 temperature and humidity sensor, and rain sensor to collect environmental information.

The DHT11 measures surrounding temperature and relative humidity, while the rain sensor detects water droplets on its sensing surface.

The ESP8266 processes the collected readings and sends the information to the KiwisIoT cloud platform through Wi-Fi. Users can remotely monitor temperature, humidity, rain detection, and estimated weather conditions through an online dashboard.

This project demonstrates how IoT technology can be used for environmental monitoring and basic sensor-based weather-condition estimation.

## ✨ Features

- 🌡️ Real-time temperature monitoring
- 💧 Humidity monitoring
- 🌧️ Rain detection
- 🌤️ Basic weather-condition estimation
- 📊 Cloud-based dashboard visualization
- 📡 ESP8266 Wi-Fi connectivity
- ☁️ Remote monitoring using KiwisIoT
- 🔄 Continuous sensor data updates

## 🔧 Hardware Components

| Component | Purpose |
|---|---|
| ESP8266 NodeMCU | Main controller and Wi-Fi communication |
| DHT11 Sensor | Temperature and humidity measurement |
| Rain Sensor Module | Water and rain detection |
| Breadboard / PCB | Circuit assembly |
| Jumper Wires | Hardware connections |
| USB Cable | Programming and power |

## 🔌 Circuit Connections

### DHT11 Temperature and Humidity Sensor

| DHT11 Pin | ESP8266 NodeMCU |
|---|---|
| VCC | 3.3V |
| GND | GND |
| DATA | D4 |

For a bare DHT11 sensor, use an appropriate pull-up resistor if required by the sensor circuit.

### Rain Sensor Module

| Rain Sensor Pin | ESP8266 NodeMCU |
|---|---|
| VCC | According to module specifications |
| GND | GND |
| DO | D5 |

The rain sensor's digital output is used to identify whether water is detected on its sensing plate. Adjust the module's sensitivity using its onboard potentiometer.

Ensure the sensor output is compatible with the ESP8266's 3.3V GPIO logic.

## ☁️ KiwisIoT Dashboard

The KiwisIoT dashboard displays the collected environmental information.

Configure the dashboard channels as follows:

| Channel | Parameter |
|---|---|
| Channel 0 | Temperature (°C) |
| Channel 1 | Humidity (%) |
| Channel 2 | Rain Detection Status |
| Channel 3 | Weather Condition Status |

### Weather Status Mapping

| Status Value | Weather Condition |
|---|---|
| 0 | Clear or Dry Conditions |
| 1 | Humid Conditions |
| 2 | Possible Rain Conditions |
| 3 | Rain Detected |

### Rain Detection Mapping

| Status Value | Rain Condition |
|---|---|
| 0 | No Rain Detected |
| 1 | Rain Detected |

The humidity thresholds used for weather-condition estimation are demonstration values. They can be adjusted according to the project requirements.

## ⚙️ How It Works

The DHT11 sensor measures the surrounding temperature and humidity. At the same time, the rain sensor monitors its sensing plate for water droplets.

The ESP8266 NodeMCU collects the sensor readings and processes the information.

When the rain sensor detects water, the system reports RAIN DETECTED.

When rain is not detected but humidity reaches the configured high threshold, the system reports POSSIBLE RAIN CONDITIONS.

When humidity is moderately high, the system reports HUMID CONDITIONS.

When humidity is below the configured threshold and no rain is detected, the system reports CLEAR OR DRY CONDITIONS.

The ESP8266 transmits the readings to the KiwisIoT cloud platform through Wi-Fi. The dashboard displays the updated sensor values and weather-condition status.

**Project Flow:**

`DHT11 + Rain Sensor → ESP8266 → Wi-Fi → KiwisIoT Cloud → Weather Monitoring Dashboard`

## 💻 Software Requirements

Arduino IDE is used to develop and upload the ESP8266 program.

Required libraries:

- KiwisIoT
- DHT Sensor Library
- ESP8266 Board Package

Configure your Wi-Fi credentials and KiwisIoT Topic ID before uploading the program.

## 🚀 Applications

This project can be used as an educational prototype for environmental monitoring, smart agriculture demonstrations, greenhouse monitoring, garden monitoring, outdoor weather observation, and IoT learning projects.

It can also help developers understand how environmental sensor readings can be collected and visualized through a cloud-based platform.

## 🔮 Future Improvements

The project can be extended with a BMP280 or BME280 pressure sensor, wind speed sensor, wind direction sensor, rainfall measurement system, historical weather data storage, and advanced weather trend analysis.

Additional environmental data can be used to develop more comprehensive weather monitoring and forecasting applications.

## ⚠️ Accuracy and Safety Disclaimer

This project is an educational weather monitoring and condition-estimation prototype, not a certified meteorological forecasting system.

The DHT11 measures temperature and humidity but cannot independently predict rainfall. The rain sensor detects water on its sensing plate and does not measure rainfall in millimeters or forecast future precipitation.

For reliable weather forecasting, additional environmental measurements and historical weather data are required.

Keep the ESP8266 and electronic connections inside a suitable weather-resistant enclosure during outdoor testing.

## 📖 Project Tutorial

Read the complete project tutorial on Hackster.io:

👉 [IoT-Based Weather Data Prediction Using KiwisIoT](https://www.hackster.io/kirusokumar/iot-based-weather-data-prediction-using-kiwisiot-b8f35f)

## 🌐 Explore KiwisIoT

**Website:** https://kiwisiot.in/

**Example Projects:** https://github.com/Kiwistron/KiwisIoT-Projects/tree/main

---

⭐ If you find this project useful, consider giving this repository a star!

**Build, Connect, and Monitor with KiwisIoT!**