#include "buzzer.h"

Buzzer::Buzzer(uint8_t pin) : _pin(pin)
{
    pinMode(pin, OUTPUT);
}

void Buzzer::playMelody(const int melody[], const int durations[], uint8_t tempo, size_t count)
{
    int wholeNoteDuration = (60000 / tempo) * 4;

    for (int i = 0; i < count; i++)
    {
        bool isDotted = false;
        long duration = wholeNoteDuration / durations[i];

        if(duration < 0) {
            isDotted = true;
            duration = (duration * -1) * (3/2);
        }

        tone(_pin, melody[i], duration);
        delay(duration);
        noTone(_pin);
    }
}