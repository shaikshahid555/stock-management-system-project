# Hardware wiring notes

The report does not provide a complete pin-by-pin wiring table. Confirm the exact ESP32 board and HX711 breakout pin labels before wiring.

Typical signal groups:

| Connection | Connects to | Notes |
|---|---|---|
| Load-cell bridge wires | HX711 load-cell terminals (commonly E+/E-/A+/A-) | Wire colours vary by load cell; use its datasheet |
| HX711 VCC/GND | Suitable supply/GND | Check breakout's supported voltage |
| HX711 DT/DOUT | ESP32 input GPIO | Choose a free GPIO |
| HX711 SCK/CLK | ESP32 output GPIO | Choose a free GPIO |
| Buzzer control | ESP32 GPIO through suitable driver, if required | Do not exceed GPIO current limits |
| Display | ESP32 via the display's interface | Exact LCD/LED model and pinout are unspecified |

All grounds must be common where required by the selected circuit. The ESP32 is a 3.3 V logic device; do not assume every 5 V peripheral signal is safe for direct connection.
