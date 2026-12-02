# System design

## Functional blocks

```text
Product shelf
    |
    v
Load cell (strain-gauge sensor)
    |
    v
HX711 amplifier / 24-bit ADC
    |
    v
ESP32 microcontroller
    |                  |
    v                  v
Buzzer             LCD / LED display

Regulated power supply supports the modules
```

## Operating sequence

1. **Calibration:** calibrate the load cell using a known reference weight; establish zero and scale factor.
2. **Data acquisition:** the load cell senses shelf load continuously.
3. **Signal conditioning:** HX711 amplifies the small sensor signal and supplies digital readings.
4. **Processing:** ESP32 converts raw readings to weight using calibration data.
5. **Threshold check:** compare measured weight against the configured low-stock threshold.
6. **Alert:** activate buzzer and show `LOW STOCK` when below threshold.
7. **Recovery:** continue monitoring and clear the alert when replenishment takes the measured weight back above the threshold.

## Design considerations

- Mount the load cell mechanically so the intended shelf load passes through it.
- Calibrate after final mechanical installation; mounting stress affects readings.
- Use averaging/filtering and hysteresis to avoid noisy readings repeatedly switching the alarm.
- Select a load cell with suitable capacity and overload margin.
- Keep the ESP32 GPIO voltage/current limits in mind; use a transistor/MOSFET driver for a buzzer that needs more current.
- Provide regulated power and suitable protection.
- For item counts, measure/know the unit weight and account for packaging and tare. Weight alone only directly measures load, not SKU identity.
- The report proposes multiple independent shelf units as a scalable arrangement; it does not specify a network protocol or central inventory database.
