# Circuit / Design

Components: Arduino Uno, DHT22, BMP180 pressure sensor, DS3231 RTC, microSD card module

## Connections
DHT22  VCC -> 5V | GND -> GND | DATA -> D2
BMP180 VCC -> 3.3V | GND -> GND | SDA -> A4 | SCL -> A5
DS3231 VCC -> 5V | GND -> GND | SDA -> A4 | SCL -> A5
SD module VCC -> 5V | GND -> GND | MOSI -> D11 | MISO -> D12 | SCK -> D13 | CS -> D10

## Block diagram
[DHT22] ----\
[BMP180] ----+--> [Arduino Uno] --> [SD card: weather.csv]
[DS3231 RTC] /

Add your circuit screenshot here as circuit.png
