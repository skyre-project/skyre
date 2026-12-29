// name: ByteSwap64  // src: GUESS (confidence: medium) (nested shifts and masks reverse all eight bytes of a uint64)
// sub_14146e830: 64-bit byte swap via nested shifts and masks
#include <stdint.h>
#include "skd_ints.h"

extern "C" uint64_t sub_14146e830(u64 word /* src: GUESS (medium) */) {
    uint64_t hi = (word & 0x00FF000000000000ULL) | (word >> 16);
    hi = (hi >> 16) | (word & 0x0000FF0000000000ULL);
    hi = (hi >> 16) | (word & 0x000000FF00000000ULL);
    hi >>= 8;

    uint64_t lo = (word & 0x000000000000FF00ULL) | (word << 16);
    lo = (lo << 16) | (word & 0x0000000000FF0000ULL);
    lo = (lo << 16) | (word & 0x00000000FF000000ULL);
    lo <<= 8;

    return lo | hi;
}
