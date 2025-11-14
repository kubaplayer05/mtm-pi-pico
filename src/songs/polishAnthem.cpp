#include "pitches.h"
#include "songs/polishAnthem.h"

static const int melody[] = {
    // Takt 1
    NOTE_A5, NOTE_A5, NOTE_B5, NOTE_C6, REST, NOTE_C6, REST,
    // Takt 2
    NOTE_C6, NOTE_C6, NOTE_A5, NOTE_D6, NOTE_C6, NOTE_AS5, NOTE_A5,
    // Takt 5 (Verse 1)
    NOTE_G5, NOTE_G5, REST, NOTE_G5, NOTE_C6, NOTE_C6, REST, NOTE_AS5, REST,
    // Takt 6 (Verse 1)
    NOTE_AS5, REST, NOTE_A5, REST,
    // Takt 5 (Verse 2)
    NOTE_A5, NOTE_A5, NOTE_AS5, NOTE_C6, REST, NOTE_C6, REST,
    // Takt 6 (Verse 2)
    NOTE_C6, NOTE_C6, NOTE_A5, NOTE_D6, NOTE_C6, NOTE_AS5, NOTE_A5,
    // Takt 7
    NOTE_G5, NOTE_G5, REST, NOTE_G5, NOTE_C6, NOTE_C6, REST, NOTE_E5,
    // Takt 8
    NOTE_G5, REST, NOTE_F5, REST,
    // Takt 9 (Refrain)
    NOTE_G5, REST, NOTE_G5, NOTE_G5, REST, NOTE_AS5, REST,
    // Takt 10
    NOTE_AS5, NOTE_A5, REST, NOTE_A5, REST,
    // Takt 11
    NOTE_AS5, NOTE_AS5, REST, NOTE_AS5, REST, NOTE_AS5, REST, NOTE_AS5, REST, NOTE_D6, REST,
    // Takt 12
    NOTE_D6, REST, NOTE_C6, REST,
    // Takt 15
    NOTE_A5, NOTE_A5, NOTE_C6, REST, NOTE_F6, NOTE_F6, REST, NOTE_E6, REST,
    // Takt 16
    NOTE_E6, NOTE_D6, REST, NOTE_D6, REST,
    // Takt 15 (End)
    NOTE_C6, REST, NOTE_C6, REST, NOTE_AS5, NOTE_AS5, REST,
    // Takt 16 (End)
    NOTE_E5, REST, NOTE_G5, REST, NOTE_F5, REST};

static const int noteDurations[] = {
    // Takt 1
    8, 16, 16, 4, 16, 4, 16,
    // Takt 2
    8, 16, 16, 8, 8, 8, 8,
    // Takt 5 (Verse 1)
    8, 16, 16, 16, 4, 8, 16, 8, 16,
    // Takt 6 (Verse 1)
    4, 16, 4, 6, // 6 is approx. QUARTER + EIGHTH
    // Takt 5 (Verse 2)
    8, 16, 16, 4, 16, 4, 16,
    // Takt 6 (Verse 2)
    8, 16, 16, 8, 8, 8, 8,
    // Takt 7
    8, 16, 16, 16, 4, 8, 16, 8,
    // Takt 8
    4, 16, 4, 6, // 6 is approx. QUARTER + EIGHTH
    // Takt 9 (Refrain)
    4, 16, 4, 8, 16, 8, 16,
    // Takt 10
    8, 8, 16, 2, 16,
    // Takt 11
    8, 16, 16, 16, 16, 4, 16, 8, 16, 8, 16,
    // Takt 12
    4, 16, 2, 16,
    // Takt 15
    8, 16, 16, 16, 4, 8, 16, 8, 16,
    // Takt 16
    8, 8, 16, 2, 16,
    // Takt 15 (End)
    8, 16, 8, 16, 4, 8, 16,
    // Takt 16 (End)
    8, 16, 4, 16, 4, 4};

const Song polishAnthem = {
    melody,
    noteDurations,
    sizeof(melody) / sizeof(melody[0]),
    116,
};
