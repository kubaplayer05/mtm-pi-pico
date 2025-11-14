#pragma once

#include <stddef.h>

struct Song
{
    const int *melody;
    const int *noteDurations;
    size_t length;
    int tempo;
};
