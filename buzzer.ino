int buzzer = 12;
int ir = 11;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(ir, INPUT);

  Serial.begin(9600);
}

void loop() {
  int irState = digitalRead(ir);

  
  if (irState == LOW) {
    digitalWrite(buzzer, HIGH);
    Serial.println("Object detected ");
  } else {
    digitalWrite(buzzer, LOW);
    Serial.println("No object ");
  }

  delay(200); 
}