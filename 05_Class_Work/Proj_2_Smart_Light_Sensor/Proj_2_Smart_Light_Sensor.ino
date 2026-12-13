#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define lightPin 8
#define redLedPin 9
#define buzzerPin 12

Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  pinMode(lightPin, INPUT);
  pinMode(redLedPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.setTextSize(2);
  display.setTextColor(SSD1306_WHITE);
}

void loop() {
  int light = digitalRead(lightPin);

  display.clearDisplay();
  display.setCursor(0, 0);

  if (light == HIGH) {
    display.println("Light");
    digitalWrite(redLedPin, LOW);
    digitalWrite(buzzerPin, LOW);
  } else {
    display.println("No light");
    digitalWrite(redLedPin, HIGH);
    digitalWrite(buzzerPin, HIGH);
  }

  display.display();

  delay(100);
}
