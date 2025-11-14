#include <Arduino.h>

class Buzzer
{
public:
    explicit Buzzer(uint8_t pin);
    void playMelody(const int melody[], const int durations[], uint8_t tempo, size_t count);

private:
    uint8_t _pin;
};