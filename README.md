# Arduino Hand Radar (HC-SR04 + Web Serial API)

![Arduino](https://img.shields.io/badge/Arduino-Uno-00979D?logo=arduino&logoColor=white)
![Language](https://img.shields.io/badge/Code-C%2B%2B-00599C?logo=cplusplus&logoColor=white)
![Sensor](https://img.shields.io/badge/Sensor-HC--SR04-2ea44f)
![Web](https://img.shields.io/badge/UI-Web%20Serial%20API-4285F4?logo=googlechrome&logoColor=white)

A real-time, web-based hand radar powered by an Arduino Uno and an **HC-SR04 ultrasonic distance sensor**, featuring distance-sensitive sonar audio alerts via the Web Audio API.

## Hardware & Wiring

| HC-SR04 Pin | Arduino Uno Pin |
| ----------- | --------------- |
| `VCC`       | `5V`            |
| `GND`       | `GND`           |
| `TRIG`      | `D8`            |
| `ECHO`      | `D9`            |

## Project Structure

```text
arduino-hand-radar/
├── hc_sr04_radar/
│   └── hc_sr04_radar.ino   # Arduino C++ firmware (median-filtered HC-SR04 readings)
├── index.html              # Web Serial API + Web Audio API radar interface
└── README.md
```

## Setup & Usage

### 1. Upload the Arduino Sketch
Upload `hc_sr04_radar/hc_sr04_radar.ino` to your Arduino Uno using **Arduino IDE** or `arduino-cli`:

```bash
arduino-cli compile --fqbn arduino:avr:uno hc_sr04_radar
arduino-cli upload -p /dev/cu.usbserial-XXXX --fqbn arduino:avr:uno hc_sr04_radar
```

> Make sure the Arduino IDE Serial Monitor is closed after uploading so the USB serial port is free for the browser.

### 2. Launch the Radar Interface
- Open `index.html` in **Google Chrome** (or any Chromium-based browser with Web Serial API support).
- Click **"Connect to Arduino"** in the top-right corner and select your Arduino's USB serial port.
- Bring an object within `100 cm` of the sensor—the target will highlight in red on the radar and trigger a sonar beep that gets faster and higher-pitched as the object gets closer.

## Features
- **C++ Median Filter:** Smooths out sudden noise and spike readings from the HC-SR04 sensor.
- **Real-Time Radar Canvas:** 360° sweep animation with a 100 cm detection range and proximity bar.
- **Web Audio API Alerts:** Distance-sensitive sonar beeps with a one-click mute toggle—no external buzzer required.
- **Zero-Install Web UI:** A single self-contained `index.html` file that can be hosted directly on GitHub Pages.
