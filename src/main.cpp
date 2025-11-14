#include <Arduino.h>
#include "buzzer.h"

#include "songs/starWars.h"
#include "songs/polishAnthem.h"

const int buzzerPin = 10;

const int key_0 = 9;
const int key_1 = 8;
const int key_2 = 7;
const int key_3 = 6;

Buzzer buzzer(buzzerPin);

void setup()
{
  pinMode(LED_BUILTIN, OUTPUT);
  pinMode(key_0, INPUT_PULLUP);
  pinMode(key_1, INPUT_PULLUP);
  pinMode(key_2, INPUT_PULLUP);
  pinMode(key_3, INPUT_PULLUP);
}

void loop()
{
  if (digitalRead(key_0) == LOW)
  {
    buzzer.playMelody(polishAnthem.melody, polishAnthem.noteDurations, polishAnthem.tempo, polishAnthem.length);
  }

  if (digitalRead(key_1) == LOW)
  {
    buzzer.playMelody(starWars.melody, starWars.noteDurations, starWars.tempo, starWars.length);
  }

  if (digitalRead(key_2) == LOW)
  {
    digitalWrite(LED_BUILTIN, HIGH);
  }
  else
  {
    digitalWrite(LED_BUILTIN, LOW);
  }

  if (digitalRead(key_3) == LOW)
  {
    }
}
