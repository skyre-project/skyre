// name: ByteSwap64  // src: GUESS (confidence: medium) (nested shifts and byte masks reverse all eight bytes of a uint64; no class owner visible)
// sub_14146e780: 64-bit byte swap using nested shifts and masks
#include <stdint.h>
#include "skd_ints.h"

extern "C" uint64_t sub_14146e780(u64 word /* src: GUESS (medium) */) {
    uint64_t hi = ((((word >> 16) | (word & 0x00FF000000000000ULL)) >> 16) | (word & 0x0000FF0000000000ULL));
    hi = ((hi >> 16) | (word & 0x000000FF00000000ULL)) >> 8;

    uint64_t lo = ((((word << 16) | (word & 0x000000000000FF00ULL)) << 16) | (word & 0x0000000000FF0000ULL));
    lo = ((lo << 16) | (word & 0x00000000FF000000ULL)) << 8;

    return lo | hi;
}
