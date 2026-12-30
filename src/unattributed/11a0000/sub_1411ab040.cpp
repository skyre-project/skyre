// name: png_read_filter_row  // src: LE_MAP (_png_read_filter_row, LE matcher string pair, its LE name = the FO4 name (exact key); FO4 side agrees: none (LE pair already landed))
// sub_1411ab040: libpng 1.2.18 png_read_filter_row (Scaleform's copy): undo the row filter in place. Written from the retail asm
// (2026-11-26); it was a trap stub (asm2cpp cannot lift its paddb loops) reached by the book illuminated letters (PNG). The
// retail sub / up loops are vectorized 32 bytes at a time behind overlap checks; the byte loops below give the same result.
// row_info: rowbytes u32 +4, pixel_depth +0xb.
#include "types/PngReadContext.h"

namespace {
// Struct_1411ab040_rowInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ab040_rowInfo {
    unsigned char _pad_0[0x4];
    unsigned int rowbytes;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x3];
    unsigned char pixelDepth;  // 0B  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1411ab040_rowInfo) == 0x10, "Struct_1411ab040_rowInfo layout");
}
typedef unsigned char u8;
typedef unsigned int u32;

extern "C" void png_warning_a16f0(PngReadContext* png, const char* msg);  // 1411a16f0: png_warning
// retail passes its string at 0x141aba840 (no data label of its own here, so the same text as a literal)

extern "C" void sub_1411ab040(PngReadContext* png /* src: GUESS (high) */, Struct_1411ab040_rowInfo* rowInfo /* src: GUESS (high) */, u8* row /* src: GUESS (high) */,
                              u8* prev /* src: GUESS (high) previous row */, int filter /* src: GUESS (high) */) {
    u32 rowbytes = (u32)rowInfo->rowbytes;  // src: GUESS (high)
    u32 bpp = ((u32)(u8)rowInfo->pixelDepth + 7) >> 3;  // src: GUESS (high) bytes per pixel
    switch (filter) {
    case 0:
        return;
    case 1:  // sub
        for (u32 i = bpp; i < rowbytes; ++i)
            row[i] = (u8)(row[i] + row[i - bpp]);
        return;
    case 2:  // up
        for (u32 i = 0; i < rowbytes; ++i)
            row[i] = (u8)(row[i] + prev[i]);
        return;
    case 3: {  // average
        u32 i = 0;  // src: GUESS (high)
        for (; i < bpp; ++i)
            row[i] = (u8)(row[i] + (prev[i] >> 1));
        u32 rest = rowbytes - bpp;  // src: GUESS (high)
        for (u32 k = 0; k < rest; ++k, ++i)
            row[i] = (u8)(row[i] + (((int)prev[i] + (int)row[i - bpp]) / 2));
        return;
    }
    case 4: {  // Paeth
        u32 i = 0;  // src: GUESS (high)
        for (; i < bpp; ++i)
            row[i] = (u8)(row[i] + prev[i]);
        u32 rest = rowbytes - bpp;  // src: GUESS (high)
        for (u32 k = 0; k < rest; ++k, ++i) {
            int a = row[i - bpp];  // src: GUESS (high) left
            int b = prev[i];  // src: GUESS (high) above
            int c = prev[i - bpp];  // src: GUESS (high) upper left
            int p = b - c;  // src: GUESS (high)
            int pc = a - c;  // src: GUESS (high)
            int pa = p < 0 ? -p : p;  // src: GUESS (high)
            int pb = pc < 0 ? -pc : pc;  // src: GUESS (high)
            int pcc = p + pc < 0 ? -(p + pc) : p + pc;  // src: GUESS (high)
            int pred = (pa <= pb && pa <= pcc) ? a : (pb <= pcc ? b : c);  // src: GUESS (high)
            row[i] = (u8)(row[i] + pred);
        }
        return;
    }
    default:
        png_warning_a16f0(png, "Ignoring bad adaptive filter type");
        row[0] = 0;
        return;
    }
}
