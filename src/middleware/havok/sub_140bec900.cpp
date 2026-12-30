// name: hkBitField::bitCount  // src: GUESS (confidence: medium) (counts the set bits among the first n)
// locals: src: GUESS (confidence: high) (named from their use)
// Counts the number of set bits in the first numBits bits of the bitfield array words.
#include <stdint.h>
#include "skd_ints.h"

extern "C" unsigned int sub_140bec900(const unsigned int* words /* src: GUESS (low) */, int numBits /* src: GUESS (low) */) {
    int wordCount = (numBits + 31) >> 5;
    unsigned int total = 0;
    int shift = ((numBits - 1) & 0x1F) + 1;
    unsigned int lastMask = 0xFFFFFFFFu;
    if (shift != 32) {
        lastMask = ~(0xFFFFFFFFu << shift);
    }
    s64 j = 0;
    unsigned int i = words[wordCount - 1] & lastMask;
    if (wordCount > 0) {
        s64 limit = wordCount;
        do {
            unsigned int x = (i & 0x55555555u) + ((i >> 1) & 0x55555555u);
            unsigned int y = (x & 0x33333333u) + ((x >> 2) & 0x33333333u);
            unsigned int z = (y & 0x0F0F0F0Fu) + ((y >> 4) & 0x0F0F0F0Fu);
            unsigned int w = (z & 0x000F000Fu) + ((z >> 8) & 0x000F000Fu);
            total += (unsigned char)w + (w >> 16);
            i = words[j++];
        } while (j < limit);
    }
    return total;
}
