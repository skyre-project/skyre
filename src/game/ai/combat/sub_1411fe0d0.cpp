// name: BSNavmeshTriangle::SetEdgeCover  // src: LE_MAP (matched by reading the code, confidence: high: packs level and two side flags of edge 0 or 1 into the flags word; LE map signature agrees)
// Packs a 6-bit field for `slot` (0..1; 2 = ignored) into the dword at self+0xc at bit 16+6*slot:
// bits 0-3 = min(count, 15), bit 4 = flagA, bit 5 = flagB (flags only stored when count > 1).
#include "types/BSNavmeshTriangle.h"

extern "C" void sub_1411fe0d0(BSNavmeshTriangle* self /* src: GUESS (low) */, unsigned short slot /* src: GUESS (high) */, unsigned short count /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (medium) */) {
    if (slot == 2)  // slot 2 is ignored
        return;
    unsigned short field = 0xf;  // clamp count to 4 bits (src: GUESS (low))
    if (count <= 0xf)
        field = count;
    unsigned shift = 6 * (unsigned)slot + 0x10;  // 6-bit lane for this slot (src: GUESS (low))
    unsigned cleared = self->flags & ~(0x3fu << shift);  // clear old lane (src: GUESS (low))
    self->flags = cleared;
    if (field) {
        unsigned packed = (unsigned)field << shift;  // pack count into the lane (src: GUESS (low))
        if (field > 1)  // flags only stored when count > 1
            packed |= ((unsigned)flagA << (shift + 4)) | ((unsigned)flagB << (shift + 5));
        self->flags = packed | cleared;
    }
}
