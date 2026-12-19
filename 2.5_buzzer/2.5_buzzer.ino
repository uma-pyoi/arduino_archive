#define buzzer 12

void setup() {
  pinMode(buzzer, OUTPUT);
}

void loop() {
  // buzzing different frequencies
  for(int i = 0; i < 80; ++i) {
    digitalWrite(buzzer, HIGH);
    delay(1);
    digitalWrite(buzzer, LOW);
    delay(1);
  }

  for(int i = 0; i < 100; ++i) {
    digitalWrite(buzzer, HIGH);
    delay(2);
    digitalWrite(buzzer, LOW);
    delay(2);
  }

  delay(2000);
}
