// name: GASNumberUtil::MIN_VALUE  // src: GUESS (confidence: medium) (the smallest double, from its bits)
// sub_140d0b1b0: returns DBL_MIN bit-pattern from DAT_141a27af0 as double
#include <stdint.h>

extern "C" uint64_t DAT_141a27af0;

extern "C" double sub_140d0b1b0() {
    uint64_t v = DAT_141a27af0;
    return *(volatile double*)&v;
}
