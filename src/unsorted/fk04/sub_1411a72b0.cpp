// name: ApplyPalettizedBitOrderTable  // src: GUESS (confidence: low) (selects a 256-entry table by bpp 1, 2, 4, then remaps every byte of the buffer through it)
// sub_1411a72b0: palletized bit-reversal / lookup table byte transform for 1, 2, or 4 bpp buffers
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411a72b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411a72b0_a1 {
    unsigned char _pad_0[0x4];
    unsigned int rowBytes;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x1];
    unsigned char bpp;  // 09  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1411a72b0_a1) == 0x10, "Struct_1411a72b0_a1 layout");
}

extern "C" uint8_t DAT_141ab95b0[];
extern "C" uint8_t DAT_141ab96b0[];
extern "C" uint8_t DAT_141ab97b0[];

extern "C" void sub_1411a72b0(const Struct_1411a72b0_a1* rowInfo /* src: GUESS (medium) */, uint8_t* row /* src: GUESS (medium) */) {
    uint8_t bpp = (const uint8_t)rowInfo->bpp;
    if (bpp < 8) {
        uint8_t* end = row + (const uint32_t)rowInfo->rowBytes;
        const uint8_t* table;
        if (bpp == 1) {
            table = Table_ApplyPalettizedBitOrderTable;
        } else if (bpp == 2) {
            table = Table_ApplyPalettizedBitOrderTable_2;
        } else if (bpp == 4) {
            table = Table_ApplyPalettizedBitOrderTable_3;
        } else {
            return;
        }

        for (uint8_t* p = row; p < end; ++p) {
            *p = table[*p];
        }
    }
}
