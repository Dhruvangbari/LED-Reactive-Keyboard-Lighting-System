// reactive_leds_full_complete.ino
#include <Adafruit_NeoPixel.h>

#define PIN 6
#define NUMPIXELS 34

Adafruit_NeoPixel strip(NUMPIXELS, PIN, NEO_GRB + NEO_KHZ800);

unsigned long effectStart = 0;
bool runningEffect = false;
int effectCenter = 0;
uint8_t effectR = 255, effectG = 120, effectB = 20;
int effectRadius = 6;

void fadeAll(uint8_t amount);

void setup() {
  Serial.begin(115200);
  strip.begin();
  strip.show();
}

void loop() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    if (cmd.startsWith("K:")) {
      int sum = 0;
      for (int i = 2; i < cmd.length(); i++) sum += cmd.charAt(i);
      effectCenter = sum % NUMPIXELS;
      effectStart = millis();
      runningEffect = true;
    }
  }

  if (runningEffect) {
    for (int i = 0; i < NUMPIXELS; i++) {
      int d = abs(i - effectCenter);
      if (d < effectRadius) strip.setPixelColor(i, strip.Color(effectR, effectG, effectB));
      else strip.setPixelColor(i, 0);
    }
    strip.show();
    if (millis() - effectStart > 150) {
      runningEffect = false;
      fadeAll(20);
    }
  }
}

void fadeAll(uint8_t amount) {
  for (int i = 0; i < NUMPIXELS; i++) {
    uint32_t c = strip.getPixelColor(i);
    uint8_t r = (c >> 16) & 0xFF;
    uint8_t g = (c >> 8) & 0xFF;
    uint8_t b = c & 0xFF;
    strip.setPixelColor(i,
      strip.Color(r > amount ? r - amount : 0,
                  g > amount ? g - amount : 0,
                  b > amount ? b - amount : 0));
  }
  strip.show();
}
