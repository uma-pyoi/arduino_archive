#define ledPin 5
#define buttonAPin 9
#define buttonBPin 8

void setup() {
  pinMode(ledPin, OUTPUT);
  pinMode(buttonAPin, INPUT_PULLUP);
  pinMode(buttonBPin, INPUT_PULLUP);
}

void loop() {
  if (digitalRead(buttonAPin) == LOW ) {
    digitalWrite(ledPin, HIGH);
  } 
  if (digitalRead(buttonBPin) == LOW ) {
    digitalWrite(ledPin, LOW);
  }
}
