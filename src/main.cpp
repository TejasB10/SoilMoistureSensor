#include <Arduino.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Define the physical pin connections
const int moisturePin = A0;

// Create the LCD
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Variables for calculations
int moistureValue;
int moisturePercent;

void setup() {
  pinMode(moisturePin, INPUT);
  Serial.begin(9600);

  // Start the LCD
  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Moisture Sensor");

  delay(2000);
  lcd.clear();
}

void loop() {
  // Read the moisture sensor
  moistureValue = analogRead(moisturePin);

  // Convert sensor reading to percentage
  moisturePercent = map(moistureValue, 1023, 0, 0, 100);

  // Keep percentage between 0 and 100
  moisturePercent = constrain(moisturePercent, 0, 100);

  // Display moisture percentage
  lcd.setCursor(0, 0);
  lcd.print("Moisture: ");
  lcd.print(moisturePercent);
  lcd.print("%   ");

  // Display soil condition
  lcd.setCursor(0, 1);

  if (moisturePercent < 30) {
    lcd.print("Soil is DRY     ");
  } else if (moisturePercent < 70) {
    lcd.print("Soil is GOOD    ");
  } else {
    lcd.print("Soil is WET     ");
  }

  // Print information to Serial Monitor
  Serial.print("Moisture: ");
  Serial.print(moisturePercent);
  Serial.println("%");

  delay(500);
}
