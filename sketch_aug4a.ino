#include <LiquidCrystal.h>

const int irPin = 2;     // سنسور IR
const int ledPin = 12;   // LED (داخلی یا خارجی)

LiquidCrystal lcd(8, 9, 4, 5, 6, 7); // LCD shield default pins

void setup() {
  pinMode(irPin, INPUT);
  pinMode(ledPin, OUTPUT);
  
  lcd.begin(16, 2);
  lcd.print("  IR Sensor Test");
  delay(500);
  lcd.clear();
  lcd.print("Path is Clear    ");
}

void loop() {
  int state = digitalRead(irPin);

  lcd.setCursor(0, 0);
  if (state == LOW) {
    // مانع شناسایی شده
    lcd.print("Obstacle Detected");
    digitalWrite(ledPin, HIGH);
  } else {
    // مانعی نیست
    lcd.print("Path is Clear    ");
    digitalWrite(ledPin, LOW);
  }

  delay(200);
}