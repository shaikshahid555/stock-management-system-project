# Firmware starter

`stock_monitor_starter.ino` is an illustrative starter sketch based on the system architecture described in the report. **It is not the original project source code:** the uploaded report's source-code section contains no code.

## Requirements

- ESP32 board package for Arduino IDE
- `HX711` library: https://github.com/bogde/HX711

## Configure before use

1. Set `HX711_DOUT_PIN` and `HX711_SCK_PIN` for your wiring.
2. Set `BUZZER_PIN`.
3. Set `CALIBRATION_FACTOR` using a real calibration procedure. The default is a placeholder.
4. Set `LOW_STOCK_THRESHOLD` in the same weight units returned by the library after calibration.
5. Add the display code for the actual LCD/LED module you have built; the report does not specify its exact interface.

Upload, open Serial Monitor at 115200 baud, and validate with known weights before relying on alerts. The sketch uses simple threshold logic; add filtering/hysteresis for a robust installation.
