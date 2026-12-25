// name: GASNumberUtil::MAX_VALUE  // src: GUESS (confidence: medium) (the largest double, from its bits)
// sub_140d0b190: returns DBL_MAX loaded as a 64-bit integer from 0x141a27af8 and reinterpreted as double.
#include <stdint.h>

extern "C" uint64_t DAT_141a27af8;

extern "C" double sub_140d0b190() {
    uint64_t bits = DAT_141a27af8;
    return *(double*)&bits;
}
