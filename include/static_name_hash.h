// The hash that stands for a class name, e.g. in `static const unsigned type = BSCRC32_Hash("CombatCoverLocation");`.
#pragma once

extern "C" unsigned int BSCRC32_Hash(const char* text) throw(...);  // 140854f50

#include "skd.h"

extern "C" int SKD_BY_ADDRESS(140ce2240)(void* out, const char* text, int start) throw(...);

// The same hash, worked out where it is used instead of through a call to BSCRC32_Hash.
__forceinline unsigned BSCRC32_HashInline(const char* text) throw(...) {
    unsigned hash = 0;
    SKD_BY_ADDRESS(140ce2240)(&hash, text, 0);
    return hash;
}
