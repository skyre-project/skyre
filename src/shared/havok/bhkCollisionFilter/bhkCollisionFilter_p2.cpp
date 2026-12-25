// bhkCollisionFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCollisionFilter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCollisionFilter.cpp.
#include "types/bhkCollisionFilter.h"
#include "skd_ints.h"
#include "array_element.h"

namespace {
}

namespace {
}
// sub_14107cae0 -- symmetric bit-matrix update: row a gets bit b and row b gets bit a set (or cleared when set==0);
// rows are 64-bit words at +0x1d0.
typedef unsigned long long u64;

// sub_14107c870  name: bhkCollisionFilter::CompareFilterInfo  // src: GUESS (confidence: medium) (Takes two packed filter infos, checks layer masks at self+0x1d0, returns collide yes/no, and its cal)
// sub_14107c870: bhkCollisionFilter::CompareFilterInfo-style test (a1 = filter, a2/a3 = collision filter infos).
// info: bits 0-6 layer, 8-12 sub-part, bit 14 "no collide", bit 15 flag, bits 16-31 group.
// Per-layer 64-bit masks live at a1+0x1d0+layer*8, a per-subpart-pair table at a1+0x50, an extra mask at a1+0x3d0.
unsigned char bhkCollisionFilter::CompareFilterInfo(unsigned int a2, unsigned int a3) {
    SKD_FN(14107c870);
    u64 layerA = a2 & 0x7f;
    if ((unsigned)layerA != 0x2c && (((a2 & 0x4000) != 0) || ((a3 & 0x4000) != 0)))
        return 0;
    if ((a2 & 0xffff0000) == 0 || (a3 & 0xffff0000) == 0)
        return 1;
    unsigned layerB = a3 & 0x7f;
    u64 maskA = ((unsigned long long*)this->layerBitfields)[layerA];  // src: GUESS (confidence: low) (read off the code: maskA -> u64)

    if (((a3 ^ a2) & 0xffff0000) == 0) {
        // same group
        if (!((maskA >> (layerB & 63)) & 1))
            return 0;
        if ((unsigned)layerA == 0x1e && (a2 & 0x8000))
            return 0;
        if (layerB == 0x1e && (a3 & 0x8000))
            return 0;
        if ((a2 & a3) & 0x8000) {
            int d = (int)((a2 >> 8) & 0x1f) - (int)((a3 >> 8) & 0x1f);
            if (d < 0)
                d = -d;
            return d != 1;
        }
        if ((unsigned)layerA != 8 && (unsigned)(layerA - 0x20) > 1)
            return 0;
        if (layerB != 8 && (layerB - 0x20) > 1)
            return 0;
        unsigned row = *ARRAY_ELEMENT(unsigned, this->bipedBitfields, ((a2 >> 8) & 0x1f));
        return (row >> ((a3 >> 8) & 0x1f)) & 1;
    }

    // different groups
    if ((unsigned)layerA != layerB) {
        if ((unsigned)layerA == 0x1e && (a2 & 0x1f00) == 0x1f00)
            return 0;
        if (layerB == 0x1e && (a3 & 0x1f00) == 0x1f00)
            return 0;
    }
    if (((unsigned)layerA == 0x1e && (a2 & 0x8000)) || (layerB == 0x1e && (a3 & 0x8000))) {
        u64 extra = this->triggerField;
        bool bitB = (extra >> (layerB & 63)) & 1;
        bool bitA = (extra >> (layerA & 63)) & 1;
        if (!bitB && !bitA)
            return 0;
    }
    return (maskA >> (layerB & 63)) & 1;
}

// sub_14107cae0  name: bhkCollisionFilter::SetLayerCollision  // src: GUESS (confidence: medium) (symmetric 64-bit row bit set/clear on layerBitfields for two layer indices)
void bhkCollisionFilter::SetLayerCollision(int a /* src: GUESS (medium) */, int b /* src: GUESS (medium) */, char set /* src: GUESS (medium) */) {
    SKD_FN(14107cae0);
    u64 bb = 1ULL << (b & 0x3f);  // src: GUESS (medium) bit of column b
    u64 ba = 1ULL << (a & 0x3f);  // src: GUESS (medium) bit of column a
    if (set != 0) {
        this->layerBitfields[a] = this->layerBitfields[a] | bb;
        u64* p = &this->layerBitfields[b];  // src: GUESS (medium) row b
        *p = *p | ba;
        return;
    }
    this->layerBitfields[a] = ~bb & this->layerBitfields[a];
    u64* p = &this->layerBitfields[b];  // src: GUESS (medium) row b
    *p = *p & ~ba;
}
