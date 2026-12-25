// name: ByteSwapEightDwords  // src: GUESS (confidence: high) (swaps the bytes of eight dwords; SwapLightingDataByteOrder calls it)
// sub_140203fd0: byte-swap eight dwords
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <stdlib.h>

extern "C" void sub_140203fd0(unsigned* p) {
    for (int i = 0; i < 8; ++i)
        p[i] = _byteswap_ulong(p[i]);
}
