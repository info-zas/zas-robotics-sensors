#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define irPin 8
#define redLedPin 9
#define buzzerPin 12

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  pinMode(irPin, INPUT);
  pinMode(redLedPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  int irReading = digitalRead(irPin);

  display.clearDisplay();
  display.setCursor(10, 20);

  if (irReading == LOW) {
    display.println("Object detected");
    digitalWrite(redLedPin, HIGH);
    digitalWrite(buzzerPin, HIGH);
  } else {
    display.println("No object");
    digitalWrite(redLedPin, LOW);
    digitalWrite(buzzerPin, LOW);
  }

  display.display();
  delay(100);
}
