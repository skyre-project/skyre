// name: MersenneTwister::Regenerate  // src: GUESS (confidence: medium) (624-word twist loop with 0x9908B0DF constant, lazy seed from GetTickCount)
#include <windows.h>
#include "skd_ints.h"

extern "C" void BSRandom_Seed(void* self, unsigned int seed);  // 140ce4460

// name: MersenneTwister::Regenerate  // src: GUESS (confidence: medium) (mt19937 twist loop over 624-word state)
extern "C" long long sub_140ce4660(unsigned int* state /* src: GUESS (high) */) {
    unsigned int i;  // src: GUESS (high)
    unsigned int y;  // src: GUESS (high)
    unsigned int mixed;  // src: GUESS (high)
    unsigned int* cur;  // src: GUESS (high)
    unsigned int* next;  // src: GUESS (high)
    s64 index;  // src: GUESS (high)
    // state[0x271] is the read position; 0x271 means never seeded, so seed from the clock first
    if (state[0x271] == 0x271) {
        DWORD tickCount = GetTickCount();  // src: GUESS (high)
        BSRandom_Seed(state, tickCount);
    }
    i = 0;
    cur = state + 1;
    next = state + 2;
    // twist step: y combines the low bit of cur with the next word, then mixes into state
    do {
        y = (*cur & 1) + *next % 0x270u;
        index = (i + 0x18D) % 0x270;
        mixed = (2 * y) ^ state[index + 1];
        *cur = mixed;
        if ((y & 1) != 0)
            *cur = mixed ^ 0x9908B0DF;
        ++i;
        ++next;
        ++cur;
    } while (i < 0x270);
    state[0x271] = 0;
    return index;  // src: GUESS (low)
}
