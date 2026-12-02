# Testing, results and limitations

## Demonstration described in the report

The report says the prototype was demonstrated in an EEP laboratory using a simulated retail shelf. Test weights represented stock such as grocery packets, hardware goods or pharmaceutical bottles. The sensor assembly was mounted beneath a wooden shelf to mimic shop use.

## Test checklist for a reproducible build

- [ ] Record unloaded/zero reading after mechanical installation.
- [ ] Calibrate with at least one known reference weight (preferably multiple points).
- [ ] Compare displayed/measured weight with known weights across the intended operating range.
- [ ] Remove load gradually and verify the low-stock threshold.
- [ ] Refill above threshold and verify alert reset.
- [ ] Check alarm stability around the threshold (noise/hysteresis).
- [ ] Run for an extended period and record drift and false alerts.
- [ ] Test power cycling and recovery after power interruption.
- [ ] Record accuracy, repeatability, response time and load capacity.

## Evidence limitations

The report provides a qualitative description of the lab demonstration but no numerical accuracy, calibration factor, threshold, load capacity, response time, repeatability or endurance results. Do not claim quantified performance until measured.

## Safety and deployment

Use a regulated supply, observe module voltage limits, protect against overcurrent, secure the load cell mechanically, and ensure the shelf cannot overload the sensor. A prototype is not automatically suitable for commercial deployment.
