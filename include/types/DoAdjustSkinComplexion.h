// DoAdjustSkinComplexion -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsgraphics/DoAdjustSkinComplexion.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTriShape;  // classhdr: method type
struct DoAdjustSkinComplexion {
    SKD_METHOD unsigned sub_14021edf0(BSTriShape* refr /* src: GUESS (low) */); // sub_14021edf0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    char* bipObj;                            // 08  // src: FO4_PDB (confidence: high) DoAdjustSkinComplexion::pBipObj (array indexed by the first field to get the skin texture set in both games)
};
static_assert(offsetof(DoAdjustSkinComplexion, bipObj) == 0x8, "DoAdjustSkinComplexion layout");
