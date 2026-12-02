# Stock Management System (Weight-Based Smart Shelf)

A low-cost embedded system concept for monitoring retail shelf stock by measuring weight. A load cell feeds measurements to an HX711 amplifier/ADC; an ESP32 evaluates the measurement against a configured low-stock threshold and alerts the shopkeeper through a buzzer and display.

> **Source note:** This repository was assembled from the uploaded Engineering Exploration & Practice report. The report's main title/abstract describe a **Stock Management System**, but some cover, certificate, declaration and methodology text refer to a **Light Replacing Stick**. The stock-management material is the technically coherent system described in the abstract, requirements, block diagram, workflow, implementation and conclusion. Please resolve the title inconsistency before public release.
>
> The report's “SOURCE CODE” section is blank. The firmware folder therefore contains a clearly labelled starter template, not recovered/original project firmware.

## What it does

1. A load cell under a product shelf measures the shelf's load.
2. The HX711 amplifies and digitizes the load-cell signal.
3. The ESP32 reads the HX711 data and converts it to a calibrated weight.
4. The ESP32 compares the measured weight with a configured threshold.
5. When weight is below the threshold, the system activates an audible buzzer and presents a low-stock warning on a display.
6. Monitoring continues; when the shelf is replenished above the threshold, the alert is cleared.

## Main hardware

| Part | Role |
|---|---|
| Load cell | Measures the weight of products on the shelf |
| HX711 module | Amplifies and converts the load-cell signal to digital data |
| ESP32 development board | Reads measurements, applies threshold logic and controls alerts |
| Buzzer | Audible low-stock warning |
| 16×2 LCD / LED display | Displays weight/status/“LOW STOCK” message |
| Regulated 5 V supply / USB supply | Powers the prototype; observe each module's voltage requirements |

The report also mentions a 7-segment display as an alternative for numeric-only output.

## Repository layout

```text
.
├── README.md
├── LICENSE
├── .gitignore
├── docs/
│   ├── project-overview.md
│   ├── system-design.md
│   ├── bill-of-materials.md
│   ├── testing-and-limitations.md
│   └── original-project-report.docx
├── firmware/
│   ├── README.md
│   └── stock_monitor_starter.ino
└── hardware/
    └── wiring-notes.md
```

## Getting started

1. Assemble the load cell and HX711 according to the module's datasheet.
2. Connect HX711 data/clock lines to suitable ESP32 GPIO pins.
3. Connect the buzzer through an appropriate driver if its current exceeds the ESP32 GPIO rating.
4. Connect the chosen display using its own interface and library.
5. Install the `HX711` Arduino library (the report references `bogde/HX711`).
6. Open `firmware/stock_monitor_starter.ino` in Arduino IDE, select the correct ESP32 board and port, and set the GPIO pins.
7. Calibrate the load cell with a known reference weight. Set a threshold appropriate to the products and shelf.
8. Test with an empty shelf, a known load, a simulated low-stock condition and a replenishment condition.

See [firmware instructions](firmware/README.md) and [wiring notes](hardware/wiring-notes.md).

## Important implementation notes

- The report does not specify GPIO assignments, load-cell capacity, calibration factor, threshold values, exact LCD model/address, or a complete wiring schematic. These must be determined for the actual prototype.
- A shelf's total weight does not automatically equal item count. To estimate quantity, product unit weight and tare/container weight must be calibrated and accounted for.
- The report describes both an LCD and an LED display. Confirm the actual display used in the prototype.
- The report claims a lab prototype demonstration but does not provide quantitative accuracy, response-time, repeatability or endurance measurements.
- Do not connect a load cell or display directly based only on this README. Check the exact module pinout and voltage ratings.

## Team information in the report

- G. Rohith
- M. Sai Sathvik
- MD. Shahid
- V. Rajeev Rohan

The report contains inconsistent roll numbers and academic-year details in different sections. Verify these details with the team before publishing them publicly.

## References listed in the report

- [HX711 datasheet (SparkFun mirror)](https://cdn.sparkfun.com/datasheets/Sensors/ForceFlex/hx711_english.pdf)
- [Espressif ESP32 resources](https://www.espressif.com/en/products/socs/esp32/resources)
- [Smart shelf management system](https://www.wiihey.com/en/applications/smart-shelf-management-system.html)
- [bogde/HX711 Arduino library](https://github.com/bogde/HX711)

## Before publishing

- Resolve the Stock Management System vs. Light Replacing Stick title conflict.
- Confirm the team names, roll numbers, institute details and academic year.
- Replace the starter firmware with the actual tested source code, if available.
- Add a verified wiring diagram, prototype photographs and measured test results.
- Review image ownership/permissions in the original report before redistributing its images.
- Choose a license only if all contributors agree. The included MIT license is a repository template; change it if your institution/team requires another license.
