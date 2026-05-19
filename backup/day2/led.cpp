#include <Arduino.h>
#define Pin 48
#define NUMPIXELS 1
#define DELAYVAL 1000
#include <Adafruit_NeoPixel.h>
Adafruit_NeoPixel pixels(NUMPIXELS, Pin, NEO_GRB + NEO_KHZ800);
unsigned long lasttime = 0;
int colorState = 0;
void setup() {
    Serial.begin(115200);
    delay(2000);
    Serial.println("LED is ready!");
    pixels.begin();
    pixels.clear();
    pixels.show();
}
void loop() {
unsigned long currentTime = millis();
if (currentTime - lasttime >= DELAYVAL) {
  lasttime = currentTime;
  if(colorState == 0) {
    pixels.setPixelColor(0, pixels.Color(255, 0, 0));
    Serial.println("RED");
  } else if (colorState == 1) {
    pixels.setPixelColor(0, pixels.Color(0, 0, 255));
    Serial.println("BLUE");
  } else if (colorState == 2) {
    pixels.setPixelColor(0, pixels.Color(0, 255, 0));
    Serial.println("GREEN");
  } 
  pixels.show();
  colorState++;
}
if(colorState > 2) {
  colorState = 0;
}
}