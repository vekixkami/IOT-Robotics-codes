#define RED 9
#define GREEN 10
#define BLUE 11

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
}

void loop() {

  setColor(LOW, LOW, LOW);
  delay(1000);


  setColor(HIGH, LOW, LOW);   
  delay(1000);

  setColor(LOW, HIGH, LOW);  
  delay(1000);

  setColor(LOW, LOW, HIGH);  
  delay(1000);

  setColor(HIGH, HIGH, LOW);
  delay(1000);

  setColor(HIGH, LOW, HIGH);
  delay(1000);

  setColor(LOW, HIGH, HIGH);
  delay(1000);

  setColor(HIGH, HIGH, HIGH);
  delay(1000);
}

void setColor(int r, int g, int b) {
  digitalWrite(RED, r);
  digitalWrite(GREEN, g);
  digitalWrite(BLUE, b);
}