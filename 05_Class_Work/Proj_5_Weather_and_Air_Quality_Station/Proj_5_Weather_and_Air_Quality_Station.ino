#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <DHT.h>

DHT dht(8, DHT11);
Adafruit_SSD1306 display(128, 64, &Wire, -1);

void setup() {
  dht.begin();
  display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.setTextColor(SSD1306_WHITE);
  display.setTextSize(2);
}

void loop() {
  delay(2000);

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  int airReading = analogRead(A0);

  display.clearDisplay();
  display.setCursor(0, 0);

  display.print("T ");
  display.print(temperature, 1);
  display.println(" C");

  display.print("H ");
  display.print(humidity, 1);
  display.println(" %");

  display.print("Air ");
  display.println(airReading);

  display.display();
}
