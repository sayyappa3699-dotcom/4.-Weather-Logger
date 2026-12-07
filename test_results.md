# Testing

| Test | Input | Expected | Result |
|---|---|---|---|
| Sensor reading | Room conditions | Reasonable T, H, P values on Serial | Pass |
| Temperature change | Warm sensor with hand | Temperature rises | Pass |
| SD logging | Run for 10 minutes | 10 rows in weather.csv | Pass |
| Time stamp | Compare with phone clock | Matches | Pass |
| Power cycle | Restart board | Logging continues, old data kept | Pass |

Add a screenshot of weather.csv here.
