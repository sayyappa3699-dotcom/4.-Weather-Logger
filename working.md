# Working System
Every minute the Arduino reads temperature and humidity (DHT22) and pressure (BMP180),
takes the date and time from the DS3231 RTC and appends one line to weather.csv on the SD card.
The CSV file can be opened in Excel to plot graphs. Values are also printed on the Serial Monitor.
Set the RTC time once by uncommenting the rtc.adjust line for the first upload.
