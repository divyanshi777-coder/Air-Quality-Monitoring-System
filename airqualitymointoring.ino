#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define SCREEN_ADDRESS 0x3C  // Change to 0x3D if screen stays blank

Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

const int mq135Pin = A0;

void setup() {
  Serial.begin(9600);

  if (!display.begin(SSD1306_SWITCHCAPVCC, SCREEN_ADDRESS)) {
    Serial.println(F("SSD1306 allocation failed"));
    for (;;); // Don't proceed, loop forever
  }

  display.clearDisplay();
  display.setTextSize(1);
  display.setTextColor(SSD1306_WHITE);
  display.setCursor(10, 25);
  display.println(F("Warming up sensor..."));
  display.display();
  
  delay(2000); // Short startup delay (allow 1-2 mins in real use for accurate readings)
}

void loop() {
  int sensorValue = analogRead(mq135Pin);

  // Determine basic air quality level
  String status = "Good";
  if (sensorValue > 400) {
    status = "Poor!";
  } else if (sensorValue > 250) {
    status = "Moderate";
  }

  // Update OLED Display
  display.clearDisplay();
  
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println(F("AIR QUALITY MONITOR"));
  display.drawLine(0, 10, 128, 10, SSD1306_WHITE);

  display.setCursor(0, 20);
  display.print(F("Raw Value: "));
  display.setTextSize(2);
  display.setCursor(0, 32);
  display.println(sensorValue);

  display.setTextSize(1);
  display.setCursor(0, 54);
  display.print(F("Status: "));
  display.println(status);

  display.display();
  delay(1000);
}