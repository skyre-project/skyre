// name: GASNumberUtil::IsNEGATIVE_ZERO  // src: GUESS (confidence: medium) (whether the bits of a number are those of -0.0)
// Checks if the bit representation of a double equals the constant at 0x141a27b00 (-0.0).
#include <stdint.h>

extern "C" uint64_t DAT_141a27b00;

extern "C" bool sub_140d0b150(double number /* src: GUESS (high) */) {
    return *(uint64_t*)&number == DAT_141a27b00;
}
