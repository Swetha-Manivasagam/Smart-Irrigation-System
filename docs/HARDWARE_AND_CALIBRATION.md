# Hardware setup and calibration

## Connections shown in the report's code

| Module signal | Arduino connection |
|---|---|
| DHT11 data | D2 |
| Soil moisture analog output | A0 |
| Rain sensor analog output | A1 |
| Relay input | D8 |
| LED indicator | D7 |
| Sensor power | Use the module's rated supply and common ground |

The report includes a circuit illustration on page 25. Use it as a visual reference, but verify every connection against your actual components and board before powering the circuit.

## Calibration

1. Open Serial Monitor at 9600 baud.
2. Record soil sensor values in dry soil and wet soil.
3. Record rain sensor values when the plate is dry and wet.
4. Set `soilThreshold` and `rainThreshold` in `src/smart_irrigation.ino` based on those measurements.
5. Test the relay output without the pump connected first.

## Logic verification required

The source report contains inconsistent descriptions of the soil sensor direction and pump action:
- The code screenshot treats `soilValue < 500` as dry soil and turns the pump on when no rain is detected.
- The report's prose says higher soil sensor values indicate dry soil.
- The report's results and decision tables also contain pump states that do not consistently match the prose.

For that reason, the repository sketch follows the visible code screenshot, but the control logic must be validated against the real sensor readings and the intended operation before deployment.

## Electrical safety

Never connect a pump directly to an Arduino GPIO pin. Use a relay/driver rated for the pump and a separate appropriate power supply. If the pump uses hazardous voltage, have the wiring checked by a qualified person.
