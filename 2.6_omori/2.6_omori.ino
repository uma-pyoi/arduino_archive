#include "pitches.h"

int melody[] = {
  NOTE_C5, NOTE_D5, NOTE_E5, NOTE_F5, NOTE_G5, NOTE_A5, NOTE_B5, NOTE_C6};

void setup() {
  // put your setup code here, to run once:
}

void loop() {
  tone(8, NOTE_G3, 1100);
  delay(1100);
  tone(8, NOTE_E4, 1600);
  delay(3000);
  tone(8, NOTE_B3, 550);
  delay(550);
  tone(8, NOTE_C4, 550);
  delay(550);
  tone(8, NOTE_CS4, 1800);
  delay(1800);

  tone(8, NOTE_G4, 1200);
  delay(1200);
  tone(8, NOTE_E4, 550);
  delay(550);
  tone(8, NOTE_F4, 1000);
  delay(1000);

  tone(8, NOTE_D3, 500);
  delay(500);

  tone(8, NOTE_D4, 550);
  delay(550);
  tone(8, NOTE_E4, 550);
  delay(550);
  tone(8, NOTE_CS4, 1500);
  delay(1500);

//

  tone(8, NOTE_G4, 1200);
  delay(1200);
  tone(8, NOTE_E4, 550);
  delay(550);
  tone(8, NOTE_F4, 1000);
  delay(1000);

  tone(8, NOTE_D3, 500);
  delay(500);

  
  delay(550);
  tone(8, NOTE_E4, 550);
  delay(550);
  tone(8, NOTE_CS4, 1500);
  delay(1500);


  tone(8, NOTE_G4, 1200);
  delay(1200);
  tone(8, NOTE_B3, 550);
  delay(550);
  tone(8, NOTE_C4, 1500);
  delay(1500);

  delay(1000);

  tone(8, NOTE_G4, 1000);
  delay(1000);
}
