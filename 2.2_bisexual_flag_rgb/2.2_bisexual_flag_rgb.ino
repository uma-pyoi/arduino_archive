// bisexual flag

#define RED1 6
#define BLUE1 3

#define RED2 10
#define BLUE2 9

#define BLUE3 2

void setup() {
  pinMode(RED1, OUTPUT);
  pinMode(BLUE1, OUTPUT);
  pinMode(RED2, OUTPUT);
  pinMode(BLUE2, OUTPUT);
  pinMode(BLUE3, OUTPUT);

  analogWrite(RED1, 255);
  analogWrite(BLUE1, 15);
  analogWrite(RED2, 255);
  analogWrite(BLUE2, 80);
  digitalWrite(BLUE3, HIGH);
}

void loop() {
  
}
