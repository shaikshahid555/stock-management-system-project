# Project overview

## Problem

The report identifies manual shelf checks as time-consuming and error-prone. Barcode-based tracking depends on staff scanning products, while RFID infrastructure and tags may be too costly or complex for small retailers. The proposed system aims to give a low-cost, immediate indication when shelf stock becomes low.

## Objectives stated in the report

- Monitor shelf stock in real time using weight sensors.
- Provide buzzer and display alerts when weight falls below a predefined limit.
- Keep the solution user-friendly, low-cost and efficient.
- Reduce manual monitoring and improve restocking accuracy.

## Proposed solution

Use a load cell beneath a shelf, an HX711 signal-conditioning/conversion module, and an ESP32 microcontroller. The ESP32 compares measured weight with a preset threshold. A low reading triggers an audible buzzer and a visible low-stock message.

## Intended environments

The report lists kirana/general stores, small retail shops, medical stockrooms, hardware/electrical-parts counters, and school/college laboratory inventory racks.

## Existing approaches discussed

- Manual visual checks/logs: human effort, delays and no automatic real-time alert.
- Barcode systems: depend on correct scanning and may miss unscanned removals.
- RFID: can support real-time tracking but has higher setup/maintenance cost and requires tags/readers.

## Report inconsistencies

The report is internally inconsistent: its abstract, introduction, requirements, block diagram, results and conclusion describe a weight-based Stock Management System, while some front matter and the opening of the methodology describe a Light Replacing Stick for changing tube lights and bulbs. The repository follows the stock-management design because that is the majority of the technical content. This is an editorial interpretation, not a claim that the original document has been corrected.
