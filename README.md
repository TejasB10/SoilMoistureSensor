# Soil Moisture Sensor

PlatformIO project for an Arduino UNO R4 WiFi that reads a soil-moisture sensor on `A0` and displays the moisture percentage and soil condition on a 16×2 I2C LCD.

## Hardware

- Arduino UNO R4 WiFi
- Analog soil-moisture sensor connected to `A0`
- 16×2 I2C LCD at address `0x27`

## Behavior

- Under 30%: `Soil is DRY`
- 30% to 69%: `Soil is GOOD`
- 70% and above: `Soil is WET`
