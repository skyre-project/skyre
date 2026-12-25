// name: TESWorldSpace_ValidateMapOffsetBlock  // src: GUESS (confidence: medium) (sole caller is TESWorldSpace::Load; byte-swaps four bounds and checks size against w*h*4+8)
// sub_140313400: byte-swap the four bounds of a world map offset block and check its size (width * height * 4 + 8)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <stdlib.h>

extern "C" unsigned sub_140313400(unsigned short* data, unsigned size /* src: GUESS (high) */) {
    if (!data || size <= 8)
        return 0;
    data[0] = _byteswap_ushort(data[0]);
    data[1] = _byteswap_ushort(data[1]);
    data[2] = _byteswap_ushort(data[2]);
    data[3] = _byteswap_ushort(data[3]);
    int w = (short)data[2] - (short)data[0] + 1;
    if (w <= 0)
        return 0;
    int h = (short)data[3] - (short)data[1] + 1;
    if (h <= 0)
        return 0;
    return (unsigned long long)size - 8 == (((unsigned long long)(long long)h * (unsigned long long)(long long)w) << 2) ? 1 : 0;
}
