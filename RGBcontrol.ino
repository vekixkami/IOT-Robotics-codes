int redPin = 9;
int greenPin = 10;
int bluePin = 11;

int trigPin = 6;
int echoPin = 7;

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

void setColor(int r, int g, int b) {
  analogWrite(redPin, r);
  analogWrite(greenPin, g);
  analogWrite(bluePin, b);
}

void setup() {
  pinMode(redPin, OUTPUT);
  pinMode(greenPin, OUTPUT);
  pinMode(bluePin, OUTPUT);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Serial.begin(9600);
}

void loop() {
  float d = getDistance();
  d = constrain(d, 5, 50);

  int r=0, g=0, b=0;

  if (d < 10) {              
    float t = (d-5)/5;
    r = 255;
    g = 120*t;
    b = 0;
  }
  else if (d < 18) {          
    float t = (d-10)/8;
    r = 255;
    g = 120 + 135*t;
    b = 0;
  }
  else if (d < 25) {         
    float t = (d-18)/7;
    r = 255 - 255*t;
    g = 255;
    b = 0;
  }
  else if (d < 30) {           
    float t = (d-25)/7;
    r = 0;
    g = 255;
    b = 255*t;
  }
  else if (d < 40) {           
    float t = (d-32)/8;
    r = 0;
    g = 255 - 255*t;
    b = 255;
  }
  else {                      
    float t = (d-40)/10;
    r = 255*t;
    g = 0;
    b = 255;
  }

  setColor(r,g,b);

  Serial.print("Distance: ");
  Serial.print(d);
  Serial.print("  RGB: ");
  Serial.print(r); Serial.print(",");
  Serial.print(g); Serial.print(",");
  Serial.println(b);

  delay(40);
}