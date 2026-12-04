int flameSensor = 2;
int buzzer = 8;

void setup() {
  pinMode(flameSensor, INPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int flameStatus = digitalRead(flameSensor);

  if (flameStatus == LOW) {
    digitalWrite(buzzer, HIGH);
    Serial.println("Fire Detected!");
  }
  else {
    digitalWrite(buzzer, LOW);
    Serial.println("No Fire Detected");
  }

  delay(500);
}
