// name: hkHalf_ToFloat  // src: GUESS (confidence: high) (makes a float of Havok's 16-bit half by putting its bits in the upper half)
// Unpacks a 16-bit truncated float into a 32-bit float by shifting left 16 bits.
#include <stdint.h>

extern "C" float sub_140b86b30(const int16_t* halfBits /* src: GUESS (high) */) {
    int32_t bits = *halfBits << 16;
    return *reinterpret_cast<float*>(&bits);
}
