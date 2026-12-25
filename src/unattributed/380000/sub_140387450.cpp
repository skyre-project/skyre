// name: ByteSwapFourDwords  // src: GUESS (confidence: high) (swaps the bytes of four dwords; Script::Load calls it for data of the other byte order)
// sub_140387450: byte-swap four dwords
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <stdlib.h>

extern "C" void sub_140387450(unsigned* p) {
    p[0] = _byteswap_ulong(p[0]);
    p[1] = _byteswap_ulong(p[1]);
    p[2] = _byteswap_ulong(p[2]);
    p[3] = _byteswap_ulong(p[3]);
}
