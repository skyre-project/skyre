// name: ReadSigned24ToFloat  // src: GUESS (confidence: medium) (reads a 24-bit little-endian sample; the scale constant suggests fixed-point audio or animation data)
// sub_140003530: reads a little-endian signed 24-bit integer from the three bytes at the pointer and returns it as a float scaled by DAT_141829400.
#include "global_names.h"  // global names

extern "C" float DAT_141829400;  // fixed-point scale, 2^-23 in the Hex-Rays hint; src: GUESS (confidence: medium)

extern "C" float sub_140003530(const unsigned char* bytes /* src: GUESS (high) */) {
    // bytes[0] is the least significant byte, bytes[2] the most significant.
    const unsigned int raw = (unsigned int)bytes[0] | ((unsigned int)bytes[1] << 8) | ((unsigned int)bytes[2] << 16);
    // Shift the 24-bit value to the top of the word and back down to sign-extend it.
    const int value = (int)(raw << 8) >> 8;
    return (float)value * kFloat_1p192093em7;
}
