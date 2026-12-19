// bisexual color changing

#define BLUE 3
#define GREEN 5
#define RED 6

void setup() {
  pinMode(RED, OUTPUT);
  pinMode(GREEN, OUTPUT);
  pinMode(BLUE, OUTPUT);
  digitalWrite(RED, HIGH);
  digitalWrite(GREEN, LOW);
  digitalWrite(BLUE, LOW);
}

int redValue;
int greenValue;
int blueValue;

void loop() {
  #define delayTime 10
  
  redValue = 255;
  blueValue = 5;
  analogWrite(BLUE, blueValue);
  analogWrite(RED, redValue);

  for (int i = 0; i < 250; i+= 1) {
    redValue -= 1;
    blueValue += 1;
    analogWrite(RED, redValue);
    analogWrite(BLUE, blueValue);
    delay(delayTime);
  }

  for (int i = 0; i < 250; i+= 1) {
    redValue += 1;
    blueValue -= 1;
    analogWrite(RED, redValue);
    analogWrite(BLUE, blueValue);
    delay(delayTime);
  }

}
