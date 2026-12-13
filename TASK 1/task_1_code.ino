
void setup() {
  pinMode(8, INPUT);
  pinMode(4, OUTPUT);
  pinMode(12, OUTPUT);
  pinMode(13, OUTPUT);
}

void loop() {
  int val = digitalRead(8);

  if (val == HIGH) {
    digitalWrite(12, HIGH);
    digitalWrite(4, LOW);
    tone(13, 3000, 500);
    delay(1000);
  } else {
    digitalWrite(4, HIGH);
    delay(500);
    digitalWrite(4, LOW);
    delay(500);
    digitalWrite(8, HIGH);
    digitalWrite(12, LOW);
    noTone(13);
    delay(500);
  }
}