// name: BSWaveFile::ByteSwapSamples  // src: GUESS (confidence: high) (swaps the bytes of 16 or 32 bit samples in place; BSWaveFile::ParseHeader calls it)
// sub_140cdce30: byte-swap 16 / 32 bit samples in place
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
#include <stdlib.h>

// Opaque_140cdce30_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdce30_data;

extern "C" void sub_140cdce30(Opaque_140cdce30_data* data, unsigned size, unsigned bits /* src: GUESS (high) */) {
    if (!data || !size || bits < 0x10)
        return;
    unsigned n = size / (bits >> 3);
    if (bits == 0x10) {
        unsigned short* p = (unsigned short*)data;
        for (; n; --n, ++p)
            *p = _byteswap_ushort(*p);
    } else if (bits == 0x20) {
        unsigned* p = (unsigned*)data;
        for (; n; --n, ++p)
            *p = _byteswap_ulong(*p);
    }
}
