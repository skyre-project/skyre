// name: png_combine_row  // src: LE_MAP (_png_combine_row, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_1411a7870: libpng 1.2.18 png_combine_row (Scaleform's copy): copy the decoded row (row_buf + 1) into the caller's row,
// whole (mask 0xff) or only the pixels the interlace pass mask selects (bit 0x80 = first pixel). Written from the retail asm
// (2026-11-26); it was a trap stub reached by the book illuminated letters (PNG).
// png: transformations u32 +0x154 (PNG_PACKSWAP 0x10000), width u32 +0x1d4, row_buf +0x200, row_info.pixel_depth +0x233.
#include "types/Struct_141198920.h"
#include <string.h>

typedef unsigned char u8;
typedef unsigned int u32;

extern "C" void sub_1411a7870(Struct_141198920* png /* src: GUESS (high) png_structp */, u8* row /* src: GUESS (high) */, int mask /* src: GUESS (high) */) {
    u8 pd = png->unk233;  // src: GUESS (high) pixel depth
    u32 width = png->imageWidth;  // src: GUESS (high)
    u8* sp = (u8*)png->rowBuffer + 1;  // src: GUESS (high) decoded row (after the filter byte)
    if (mask == 0xff) {
        u32 bytes = pd >= 8 ? (u32)(pd >> 3) * width : ((u32)pd * width + 7) >> 3;  // src: GUESS (high)
        memcpy(row, sp, bytes);
        return;
    }
    u8* dp = row;  // src: GUESS (high)
    int m = 0x80;  // src: GUESS (high) pass mask bit of the current pixel
    bool packswap = ((u32)png->transformFlags & 0x10000) != 0;  // src: GUESS (high)
    if (pd == 1 || pd == 2 || pd == 4) {
        int maxShift = 8 - pd;  // src: GUESS (high) 7 / 6 / 4
        int sStart = packswap ? 0 : maxShift;  // src: GUESS (high)
        int sEnd = packswap ? maxShift : 0;  // src: GUESS (high)
        int sInc = packswap ? pd : -(int)pd;  // src: GUESS (high)
        int keep = pd == 1 ? 0x7f7f : pd == 2 ? 0x3f3f
                                              : 0xf0f;  // src: GUESS (high)
        int vmask = (1 << pd) - 1;  // src: GUESS (high)
        int shift = sStart;  // src: GUESS (high)
        for (u32 i = 0; i < width; ++i) {
            if (m & mask) {
                int value = (*sp >> shift) & vmask;  // src: GUESS (high)
                *dp &= (u8)(keep >> (maxShift - shift));
                *dp |= (u8)(value << shift);
            }
            if (shift == sEnd) {
                shift = sStart;
                ++sp;
                ++dp;
            } else {
                shift += sInc;
            }
            if (m == 1)
                m = 0x80;
            else
                m >>= 1;
        }
        return;
    }
    u32 pixelBytes = pd >> 3;  // src: GUESS (high)
    for (u32 i = 0; i < width; ++i) {
        if (m & mask)
            memcpy(dp, sp, pixelBytes);
        sp += pixelBytes;
        dp += pixelBytes;
        if (m == 1)
            m = 0x80;
        else
            m >>= 1;
    }
}
