#include <Servo.h>

Servo myservo;

int trigPin = 10;
int echoPin = 9;

long getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 25000);
  long distance = duration * 0.034 / 2;
  return distance;
}

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  myservo.attach(5);
  myservo.write(0);  

  Serial.begin(9600);
}

void loop() {
  float d = getDistance();

  if (d > 0 && d < 10) {
    myservo.write(90);
  } else {
    myservo.write(0);
  }

  Serial.print("Distance: ");
  Serial.print(d);
  Serial.println(" cm");

  delay(100);  
}