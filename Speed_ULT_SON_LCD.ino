#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

const int trigPin = 9;
const int echoPin = 10;

float distance1, distance2, speed;
unsigned long time1, time2;

void setup() {
  Serial.begin(9600);
  lcd.init();
  lcd.backlight();
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

float getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);  // 30ms timeout
  float dist = duration * 0.034 / 2;  // Convert to cm
  return dist;
}

void loop() {
  // First distance
  distance1 = getDistance();
  time1 = millis();

  delay(100);  // small gap between samples

  // Second distance
  distance2 = getDistance();
  time2 = millis();

  // Avoid division by zero
  if (time2 > time1 && distance1 != distance2) {
    float deltaDistance = abs(distance2 - distance1);  // cm
    float deltaTime = (time2 - time1) / 1000.0;        // convert ms to seconds

    speed = deltaDistance / deltaTime;  // cm/s
  } else {
    speed = 0;
  }

  // Debug output
  Serial.print("Speed: ");
  Serial.print(speed);
  Serial.println(" cm/s");

  // Display on LCD
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Speed:");
  lcd.setCursor(0, 1);
  lcd.print(speed, 2);
  lcd.print(" cm/s");

  delay(500);
}
