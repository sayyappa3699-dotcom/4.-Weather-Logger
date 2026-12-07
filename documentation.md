# Documentation

## 1. Introduction
Weather data helps in agriculture, planning and research. This system records weather data automatically.

## 2. Components
- Arduino Uno: controller
- DHT22: temperature and humidity
- BMP180: atmospheric pressure
- DS3231 RTC: accurate date and time
- microSD module: data storage

## 3. Working Principle
Sensors are read at fixed intervals and each reading is saved with a timestamp as a CSV row on the SD card.

## 4. Setup Steps
1. Install the DHT, Adafruit BMP085, RTClib libraries (SD is built in)
2. Connect the circuit as per 1-circuit-design/circuit.md
3. Format the SD card as FAT32
4. Set the RTC time once, upload weather_logger.ino

## 5. Conclusion and Future Scope
Low-cost standalone weather station. Future: rain and wind sensors, WiFi upload, solar power.
