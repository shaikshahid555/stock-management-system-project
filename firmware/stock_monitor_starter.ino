/*
  Stock Management System - starter firmware
  Based on the architecture in the supplied project report.

  IMPORTANT:
  - This is a starter template, not original source code from the report.
  - Set pins, calibration factor and threshold for your actual hardware.
  - Display integration is intentionally left as a TODO because the report
    does not identify the exact display module/interface.
*/

#include "HX711.h"

constexpr int HX711_DOUT_PIN = 16; // TODO: change to your wiring
constexpr int HX711_SCK_PIN  = 17; // TODO: change to your wiring
constexpr int BUZZER_PIN     = 25; // TODO: change to your wiring

HX711 scale;

// PLACEHOLDERS: calibrate with a known reference weight.
// Units depend on the calibration factor you establish.
float CALIBRATION_FACTOR = 1.0f;
float LOW_STOCK_THRESHOLD = 100.0f;

// Simple hysteresis helps prevent rapid toggling near the threshold.
float HYSTERESIS = 5.0f;
bool lowStock = false;

void setAlert(bool active) {
  digitalWrite(BUZZER_PIN, active ? HIGH : LOW);

  // TODO: update your actual LCD/LED display here.
  // Example messages: "LOW STOCK" or "STOCK OK".
}

void setup() {
  Serial.begin(115200);
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);

  scale.begin(HX711_DOUT_PIN, HX711_SCK_PIN);
  scale.set_scale(CALIBRATION_FACTOR);

  Serial.println("Stock monitor starting...");
  Serial.println("Remove all load, then tare the scale.");
  delay(1500);

  if (scale.is_ready()) {
    scale.tare();
    Serial.println("Scale tared. Add known weight to verify calibration.");
  } else {
    Serial.println("ERROR: HX711 not found. Check wiring and power.");
  }
}

void loop() {
  if (!scale.is_ready()) {
    Serial.println("HX711 not ready");
    setAlert(false);
    delay(1000);
    return;
  }

  // Average several readings to reduce short-term noise.
  float weight = scale.get_units(10);
  Serial.print("Measured weight: ");
  Serial.println(weight, 2);

  if (!lowStock && weight < LOW_STOCK_THRESHOLD) {
    lowStock = true;
  } else if (lowStock && weight > LOW_STOCK_THRESHOLD + HYSTERESIS) {
    lowStock = false;
  }

  setAlert(lowStock);
  Serial.println(lowStock ? "LOW STOCK" : "STOCK OK");

  delay(500);
}
