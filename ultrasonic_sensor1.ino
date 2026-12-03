
#include <Wire.h>
#include <Adafruit_LiquidCrystal.h>

Adafruit_LiquidCrystal lcd(0);

const int trigPin = 12;
const int echoPin = 11;

long duration;
float distance;

void setup()
{
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  lcd.begin(16, 2);
  lcd.setBacklight(1);

  lcd.setCursor(0, 0);
  lcd.print("ULTRASONIC");
  lcd.setCursor(0, 1);
  lcd.print("DISTANCE METER");

  delay(2000);
  lcd.clear();
}

void loop()
{
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);

  lcd.clear();

  if (duration == 0)
  {
    lcd.setCursor(0, 0);
    lcd.print("No Object Found");
  }
  else
  {
    distance = duration * 0.0343 / 2;

    lcd.setCursor(0, 0);
    lcd.print("Distance:");

    lcd.setCursor(0, 1);
    lcd.print(distance, 1);
    lcd.print(" cm");
  }

  delay(500);
}
