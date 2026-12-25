// name: GASNumberUtil::POSITIVE_INFINITY  // src: GUESS (confidence: medium) (infinity from its bits)
// sub_140d0b230: returns double infinity by bit-casting the 64-bit constant at 0x141a27ae0 through the stack
#include <stdint.h>

extern "C" uint64_t DAT_141a27ae0;

extern "C" double sub_140d0b230() {
    uint64_t bits = DAT_141a27ae0;
    return *(double*)&bits;
}
