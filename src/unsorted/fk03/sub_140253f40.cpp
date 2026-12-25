// name: ByteSwapUInt32Pair  // src: GUESS (confidence: medium) (byte-swaps p[0] and p[1] in place via _byteswap_ulong; no owning class visible)
// sub_140253f40: byte-swaps two 32-bit integers in place
#include <intrin.h>

extern "C" void sub_140253f40(unsigned long* p) {
    p[0] = _byteswap_ulong(p[0]);
    p[1] = _byteswap_ulong(p[1]);
}
