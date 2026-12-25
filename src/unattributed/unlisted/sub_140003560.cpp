// name: ReadFixed24Signed  // src: GUESS (confidence: medium) (small reader for a packed 3-byte signed fixed-point value; the name describes what the body computes)
// sub_140003560: reads three bytes at the pointer as one little-endian 24-bit value, sign-extends it, and scales it by a
// constant read from a global. The result is the value divided by 2^23 when that constant is 2^-19 (the sign bit is bit 23).
#include "global_names.h"  // global names

extern "C" float sub_140003560(const unsigned char* bytes /* src: GUESS (high) */);

// Scale constant applied to the 20-bit signed value (2^-19 as the Hex-Rays text suggests); src: EXE (global read by mulss)
extern "C" float DAT_141a216b8;

extern "C" float sub_140003560(const unsigned char* bytes /* src: GUESS (high) */) {
    // Little-endian: bytes[0] is the lowest byte, bytes[2] the highest.
    const unsigned int packed = (unsigned int)bytes[0] | ((unsigned int)bytes[1] << 8) | ((unsigned int)bytes[2] << 16);
    // Move bit 23 into the sign bit, then arithmetic shift right by 12 (drops 4 low bits, keeps sign).
    const int value = (int)(packed << 8) >> 12;
    return (float)value * kFloat_1p907349em6;
}
