// name: SetBit  // src: GUESS (confidence: high) (what the code does)
// Sets or clears one bit of a bit array.
#include <stdint.h>

extern "C" int sub_14053e9b0(uint8_t* bits /* src: GUESS (high) */, unsigned index /* src: GUESS (high) */, bool set /* src: GUESS (high) */) {
    const unsigned mask = 1u << (index & 7);
    const unsigned byte = bits[index >> 3];
    const unsigned changed = set ? byte | mask : byte & ~mask;
    bits[index >> 3] = (uint8_t)changed;
    return changed;
}
