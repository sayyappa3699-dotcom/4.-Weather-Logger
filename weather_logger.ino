#include <SD.h>
#include <Wire.h>
#include <RTClib.h>
#include <Adafruit_BMP085.h>
#include "DHT.h"

#define DHTPIN 2
#define SD_CS 10

DHT dht(DHTPIN, DHT22);
RTC_DS3231 rtc;
Adafruit_BMP085 bmp;

void setup() {
  Serial.begin(9600);
  dht.begin();
  if (!rtc.begin() || !bmp.begin() || !SD.begin(SD_CS)) {
    Serial.println("Initialisation failed - check wiring");
    while (1);
  }
  // Uncomment ONCE to set the RTC to the computer time, then comment again
  // rtc.adjust(DateTime(F(__DATE__), F(__TIME__)));

  File f = SD.open("weather.csv", FILE_WRITE);
  if (f) {
    if (f.size() == 0) f.println("date,time,temp_c,humidity_pct,pressure_pa");
    f.close();
  }
}

void loop() {
  DateTime now = rtc.now();
  float t = dht.readTemperature();
  float h = dht.readHumidity();
  long  p = bmp.readPressure();

  char ts[24];
  sprintf(ts, "%04d-%02d-%02d,%02d:%02d:%02d",
          now.year(), now.month(), now.day(), now.hour(), now.minute(), now.second());

  File f = SD.open("weather.csv", FILE_WRITE);
  if (f) {
    f.print(ts); f.print(',');
    f.print(t);  f.print(',');
    f.print(h);  f.print(',');
    f.println(p);
    f.close();
  }
  Serial.print(ts); Serial.print("  T:"); Serial.print(t);
  Serial.print("C  H:"); Serial.print(h);
  Serial.print("%  P:"); Serial.print(p); Serial.println("Pa");
  delay(60000);          // log once per minute
}
