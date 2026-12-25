// BSRangeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRangeNode.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSRangeNode.cpp.
#include "types/NiAVObject.h"
#include "types/BSRangeNode.h"
#include "global_names.h"  // global names
struct NiAVObject;
struct NiUpdateData;
extern "C" void (*DAT_14332df40)(void*, unsigned int);
extern "C" void NiAVObject_Update(NiAVObject*, NiUpdateData*);  // 140ee0930

// sub_140fdd820  name: BSRangeNode::SetCurrent  // src: FO4_PDB (BSRangeNode::SetCurrent, Diaphora partial match (Local affinity, ratio 0.604) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// sub_140fdd820 -- update the "out of range" flag (bit 0 of +0xf4) from `v` vs [min,max] bytes at +0x12a/+0x12b; on a
// change store the new flag, run sub_140ee0930 with a zeroed pair when entering range, and invoke the global
// change-callback DAT_14332df40(self, inRange). Returns inRange.
unsigned char BSRangeNode::SetCurrent(unsigned char value /* src: GUESS (medium) */) {
    SKD_FN(140fdd820);
    unsigned char inRange;  // src: GUESS (medium)
    if (value < this->min || *(unsigned char*)&this->max < value)
        inRange = 0;
    else
        inRange = 1;
    if ((unsigned char)((~*(unsigned char*)&this->flags) & 1) != inRange) {
        unsigned newFlags = this->flags | 1;  // src: GUESS (medium)
        if (inRange != 0) newFlags = this->flags & 0xfffffffeu;
        this->flags = newFlags;
        if (inRange != 0) {
            float zeroPair[2];  // src: GUESS (medium)
            zeroPair[1] = 0;
            zeroPair[0] = 0.0f;
            NiAVObject_Update(this, (NiUpdateData*)zeroPair);
        }
        if (BSRangeNode_pVisibilityChangedCB != 0) BSRangeNode_pVisibilityChangedCB(this, inRange);
    }
    return inRange;  // src: GUESS (low)
}
