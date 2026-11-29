// src/main.cpp — การบ้าน #1: กดปุ่ม = แดงติด/เขียวดับ, ปล่อยปุ่ม = แดงดับ/เขียวติด
#include <Arduino.h>

const int RED_LED_PIN = 26;    // ขาต่อ LED สีแดง
const int GREEN_LED_PIN = 27;  // ขาต่อ LED สีเขียว
const int BUTTON_PIN = 21;     // ขาต่อ PushButton

void setup() {
  pinMode(RED_LED_PIN, OUTPUT);       // LED เป็นขาออก
  pinMode(GREEN_LED_PIN, OUTPUT);
  pinMode(BUTTON_PIN, INPUT_PULLUP);  // ปุ่มเป็นขาเข้าแบบ pull-up (ไม่กด = HIGH, กด = LOW)
}

void loop() {
  int buttonState = digitalRead(BUTTON_PIN);  // อ่านสถานะปุ่ม

  if (buttonState == LOW) {
    // กดปุ่มค้างไว้: แดงติด เขียวดับ
    digitalWrite(RED_LED_PIN, HIGH);
    digitalWrite(GREEN_LED_PIN, LOW);
  } else {
    // ปล่อยปุ่ม: แดงดับ เขียวติด
    digitalWrite(RED_LED_PIN, LOW);
    digitalWrite(GREEN_LED_PIN, HIGH);
  }
}