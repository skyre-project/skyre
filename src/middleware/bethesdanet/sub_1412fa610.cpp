// name: BSRandomMT::NextWord  // src: GUESS (confidence: medium) (Mersenne Twister output step: refills a block of 624 words when the index reaches a refill point, then tempers the next word; the matrix and offset constants are MT19937's, the tempering mask is per generator)
// sub_1412fa610: returns the next 32-bit random number of a Mersenne Twister state; when the state has handed out all its words, it regenerates the block that is not in use first.

#include <cstddef>

namespace {
// Struct_1412fa610_state: the generator state the function reads and writes; src: SHAPE (class not known)
struct Struct_1412fa610_state {
    unsigned int nextIndex;             // 00  // src: GUESS (high) (index of the word handed out next; 624 and 1248 are the refill points)
    unsigned int words[1248];           // 04  // src: GUESS (medium) (two blocks of 624 words; the block not in use is the one regenerated)
    unsigned int temperMask;            // 1384  // src: GUESS (medium) (second tempering mask, set per generator)
};
static_assert(sizeof(Struct_1412fa610_state) == 0x1388, "Struct_1412fa610_state layout");
static_assert(offsetof(Struct_1412fa610_state, temperMask) == 0x1384, "Struct_1412fa610_state temperMask offset");

// src: GUESS (high) (Mersenne Twister block length)
const unsigned int kBlockWords = 624;
// src: GUESS (high) (Mersenne Twister middle offset M)
const unsigned int kMiddleOffset = 397;
// src: GUESS (high) (MT19937 matrix constant)
const unsigned int kMatrixA = 0x9908B0DFu;

// One Mersenne Twister twist: the top bit of first, the low 31 bits of second, folded with the far word.
__forceinline unsigned int Twist(unsigned int first, unsigned int second, unsigned int far) {
    const unsigned int mixed = (first & 0x80000000u) | (second & 0x7FFFFFFFu);
    return (mixed >> 1) ^ far ^ ((mixed & 1u) ? kMatrixA : 0u);
}

// Regenerates the second block (words 624..1247) from the first block.
__forceinline void RefillSecondBlock(unsigned int* words) {
    for (unsigned int kk = 0; kk < kBlockWords; ++kk)
        words[kBlockWords + kk] = Twist(words[kk], words[kk + 1], words[kk + kMiddleOffset]);
}

// Regenerates the first block (words 0..623) from the second block, in place as the standard algorithm does.
__forceinline void RefillFirstBlock(unsigned int* words) {
    for (unsigned int kk = 0; kk < 227; ++kk)
        words[kk] = Twist(words[kBlockWords + kk], words[kBlockWords + kk + 1], words[kBlockWords + kk + kMiddleOffset]);
    for (unsigned int kk = 227; kk < kBlockWords - 1; ++kk)
        words[kk] = Twist(words[kBlockWords + kk], words[kBlockWords + kk + 1], words[kk - 227]);
    words[kBlockWords - 1] = Twist(words[1247], words[0], words[kMiddleOffset - 1]);
}

// Tempering of one word; the second shift mask is the generator's own.
__forceinline unsigned int Temper(unsigned int y, unsigned int mask) {
    y ^= (y >> 11) & mask;
    y ^= (y & 0xFF3A58ADu) << 7;
    y ^= (y & 0xFFFFDF8Cu) << 15;
    return y ^ (y >> 18);
}
}  // namespace

extern "C" unsigned int sub_1412fa610(Struct_1412fa610_state* generator /* src: GUESS (high) */) {
    unsigned int index = generator->nextIndex;
    if (index == kBlockWords) {
        RefillSecondBlock(generator->words);
    } else if (index >= 1248) {
        RefillFirstBlock(generator->words);
        generator->nextIndex = 0;
        index = 0;
    }
    const unsigned int word = generator->words[index];
    generator->nextIndex = index + 1;
    return Temper(word, generator->temperMask);
}
