#include <Wire.h>
#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);

const int tempPin = A0;       
const int buzzerPin = 8;     
const float threshold = 35.0;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  
  lcd.begin(16, 2);
  lcd.setBacklight(1);

 
  lcd.setCursor(2, 0);
  lcd.print("Value Added");
  lcd.setCursor(4, 1);
  lcd.print("Project");

  
  tone(buzzerPin, 1000);
  delay(500);
  noTone(buzzerPin);

  delay(1500);
  lcd.clear();
}

void loop() {
  int reading = analogRead(tempPin);
  float voltage = reading * (5.0 / 1023.0);
  float temperatureC = (voltage - 0.5) * 100.0;

  
  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperatureC, 1);
  lcd.print(" C    ");

  
  lcd.setCursor(0, 1);
  if (temperatureC > threshold) {
    lcd.print("ALERT! High Temp");
    tone(buzzerPin, 1000);
  } else {
    lcd.print("Status: Normal  ");
    noTone(buzzerPin);
  }

  delay(300);
}
