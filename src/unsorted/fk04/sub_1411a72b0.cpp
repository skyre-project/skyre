// name: ApplyPalettizedBitOrderTable  // src: GUESS (confidence: low) (selects a 256-entry table by bpp 1, 2, 4, then remaps every byte of the buffer through it)
// sub_1411a72b0: palletized bit-reversal / lookup table byte transform for 1, 2, or 4 bpp buffers
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/png_struct.h"

extern "C" uint8_t DAT_141ab95b0[];
extern "C" uint8_t DAT_141ab96b0[];
extern "C" uint8_t DAT_141ab97b0[];

extern "C" void sub_1411a72b0(const png_row_info* rowInfo /* src: GUESS (medium) */, uint8_t* row /* src: GUESS (medium) */) {
    uint8_t bpp = (const uint8_t)rowInfo->bit_depth;
    if (bpp < 8) {
        uint8_t* end = row + (const uint32_t)rowInfo->rowbytes;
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
