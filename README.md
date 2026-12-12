
# Arduino Hand Radar

A simple ultrasonic radar built with an Arduino Uno and an HC-SR04 sensor. Instead of using Processing or a separate buzzer, it connects straight to Chrome over the Web Serial API and plays distance-based sonar beeps through the browser.

## Demo

https://github.com/user-attachments/assets/b782c55b-4465-4db6-917b-7959d0b0d990


## Wiring

| HC-SR04 | Arduino Uno |
| ------- | ----------- |
| VCC     | 5V          |
| GND     | GND         |
| TRIG    | D8          |
| ECHO    | D9          |

## Running it

1. Open `hc_sr04_radar/hc_sr04_radar.ino` in Arduino IDE and upload it to your Arduino Uno.
2. Close the Serial Monitor (or Arduino IDE) so the USB port is free.
3. Open `index.html` in Google Chrome (or another Chromium browser that supports Web Serial).
4. Click **Connect to Arduino** and pick your serial port.

## Notes

- The sketch takes the median of 3 readings per loop to filter out random HC-SR04 spikes.
- Detection range is set to `100 cm`. Anything closer shows up in red on the radar and speeds up the sonar beep.
- Everything on the frontend lives in `index.html`, so it works locally or via GitHub Pages with no build step.
