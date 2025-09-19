#include <Arduino.h>
#define SWITCH_PIN 2   // สวิตช์
#define LED_PIN 13     // LED บนบอร์ด
#define LED2_PIN 12    // LED ภายนอกตัวแรก
#define LED3_PIN 11    // LED ภายนอกตัวที่สอง

void setup() {
  pinMode(SWITCH_PIN, INPUT_PULLUP);
  pinMode(LED_PIN, OUTPUT);
  pinMode(LED2_PIN, OUTPUT);
  pinMode(LED3_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int buttonState = digitalRead(SWITCH_PIN);

  if (buttonState == LOW) {
    digitalWrite(LED_PIN, HIGH);   // LED บนบอร์ดติด
    digitalWrite(LED2_PIN, HIGH);  // LED ภายนอกตัวแรกติด
    digitalWrite(LED3_PIN, HIGH);  // LED ภายนอกตัวที่สองติด
    Serial.println("Switch PRESSED");
  } else {
    digitalWrite(LED_PIN, LOW);
    digitalWrite(LED2_PIN, LOW);
    digitalWrite(LED3_PIN, LOW);
    Serial.println("Switch RELEASED");
  }
  delay(50);
}
