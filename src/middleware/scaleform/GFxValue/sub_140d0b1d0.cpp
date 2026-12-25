// name: GASNumberUtil::NEGATIVE_INFINITY  // src: GUESS (confidence: medium) (minus infinity from its bits)
// sub_140d0b1d0: returns -INFINITY (from global bit-pattern table)
#include <stdint.h>

extern "C" uint64_t DAT_141a27ae8;

extern "C" double sub_140d0b1d0(void) {
    uint64_t bits = DAT_141a27ae8;
    return *(double*)&bits;
}
