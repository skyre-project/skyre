// name: hkBitField::bitCount  // src: GUESS (confidence: medium) (counts the set bits among the first n)
// Counts the number of set bits in the first numBits bits of the bitfield array words.
#include <stdint.h>
#include "skd_ints.h"

extern "C" unsigned int sub_140bec900(const unsigned int* words /* src: GUESS (low) */, int numBits /* src: GUESS (low) */) {
    int v3 = (numBits + 31) >> 5;
    unsigned int v4 = 0;
    int shift = ((numBits - 1) & 0x1F) + 1;
    unsigned int v5 = 0xFFFFFFFFu;
    if (shift != 32) {
        v5 = ~(0xFFFFFFFFu << shift);
    }
    s64 v6 = 0;
    unsigned int i = words[v3 - 1] & v5;
    if (v3 > 0) {
        s64 limit = v3;
        do {
            unsigned int x = (i & 0x55555555u) + ((i >> 1) & 0x55555555u);
            unsigned int y = (x & 0x33333333u) + ((x >> 2) & 0x33333333u);
            unsigned int z = (y & 0x0F0F0F0Fu) + ((y >> 4) & 0x0F0F0F0Fu);
            unsigned int w = (z & 0x000F000Fu) + ((z >> 8) & 0x000F000Fu);
            v4 += (unsigned char)w + (w >> 16);
            i = words[v6++];
        } while (v6 < limit);
    }
    return v4;
}
