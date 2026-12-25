// name: ByteSwapUInt32  // src: GUESS (confidence: medium) (single `_byteswap_ulong` on a uint32 in place; called from region data loading, likely endian fix-up)
// sub_14024fe60: byte-swaps a 32-bit unsigned integer in place
#include <intrin.h>

extern "C" void sub_14024fe60(unsigned int* p) {
    *p = _byteswap_ulong(*p);
}
