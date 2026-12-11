# Smart Irrigation System

An Arduino-based smart irrigation prototype that monitors soil moisture, rainfall, temperature, and humidity to support automatic water-pump control.

## Project overview

The system uses an Arduino microcontroller to collect readings from:
- **Soil moisture sensor** – measures the moisture level in the soil.
- **Rain sensor** – detects rainfall.
- **DHT11 sensor** – measures ambient temperature and relative humidity.

The Arduino evaluates the sensor readings and controls a relay module connected to a water pump. Sensor readings are also printed to the Serial Monitor.

## Hardware components

- Arduino-compatible microcontroller
- Soil moisture sensor
- Rain sensor module
- DHT11 temperature and humidity sensor
- Relay module
- DC water pump and suitable external power supply
- LED indicator
- Breadboard and jumper wires

## Pin configuration in the sketch

| Component | Arduino pin |
|---|---:|
| DHT11 data | D2 |
| Soil moisture analog output | A0 |
| Rain sensor analog output | A1 |
| Relay control | D8 |
| LED indicator | D7 |

Check your actual wiring before uploading. The pin assignments above are transcribed from the code screenshot in the project report.

## Software requirements

- Arduino IDE
- **DHT sensor library** (Adafruit)
- **Adafruit Unified Sensor** library, if requested by the installed DHT library version

Install the DHT library from Arduino IDE: **Sketch → Include Library → Manage Libraries**, then search for `DHT sensor library` by Adafruit.

## Run the project

1. Connect the sensors, relay, LED, and pump according to your circuit.
2. Open `src/smart_irrigation.ino` in Arduino IDE.
3. Confirm that the pin assignments match your wiring.
4. Install the required DHT library.
5. Select the correct Arduino board and port.
6. Upload the sketch.
7. Open Serial Monitor at **9600 baud** to view sensor readings and status messages.

## Important calibration and safety notes

- The sketch uses the threshold values `soilThreshold = 500` and `rainThreshold = 600`, as visible in the report's code screenshot. Calibrate these values for your sensor, soil, and installation.
- Sensor modules can have different output ranges and active-high/active-low behaviour. Verify the actual readings before operating the pump.
- The report's written descriptions, result table, decision table, and code screenshot do not describe fully consistent soil-moisture/pump logic. The sketch here follows the visible code screenshot; test and confirm the intended behaviour before connecting a pump.
- Do not power a motor pump directly from an Arduino pin. Use a correctly rated relay/driver and a separate suitable pump supply. Keep mains-voltage wiring away from the low-voltage control circuit.

## Repository structure

```text
smart-irrigation-github/
├── README.md
├── .gitignore
├── LICENSE
├── src/
│   └── smart_irrigation.ino
└── docs/
    └── HARDWARE_AND_CALIBRATION.md
```

## Project contributors

- Swetha Manivasagam
- A Gopika Sri
- Simon Siju
- Lakshitha Prasad Jayachitra
- Ritesh Kumar

## Future improvements

- Add IoT-based remote monitoring and control.
- Add solar-powered operation.
- Explore predictive irrigation using historical sensor and weather data.
