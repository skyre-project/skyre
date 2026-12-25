// name: ByteSwap32  // src: GUESS (confidence: medium) (single _byteswap_ulong on a 32-bit value in place; generic endian-swap helper)
// sub_1404a0ce0: in-place 32-bit byte-swap
#include <intrin.h>

extern "C" void sub_1404a0ce0(unsigned long* a1) {
    *a1 = _byteswap_ulong(*a1);
}
