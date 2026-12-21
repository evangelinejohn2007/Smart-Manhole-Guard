
# SMART MANHOLE GUARD - CIRCUIT CONNECTIONS

## Components
- Arduino Uno
- Tilt Sensor
- Buzzer
- LED
- 220-330 Ohm Resistor

## Pin Connections

| Component | Arduino Pin |
|---|---|
| Tilt Sensor Signal | D2 |
| Tilt Sensor GND | GND |
| Buzzer Positive | D8 |
| Buzzer Negative | GND |
| LED Positive (through resistor) | D9 |
| LED Negative | GND |

## Connection Diagram

Arduino Uno
     |
     |--- D2 ---- Tilt Sensor
     |
     |--- D8 ---- Buzzer
     |
     |--- D9 ---- Resistor ---- LED
     |
     |--- GND --- Common Ground

## Working
When the tilt sensor detects a change in position, the Arduino activates the LED and buzzer.

Note: Connections assume a compatible tilt switch and low-current buzzer.
