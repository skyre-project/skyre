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
    char* textureSetEntries;                 // 08  // src: GUESS (confidence: medium) (array whose chosen entry gives the texture set applied to the skin)
};
static_assert(offsetof(DoAdjustSkinComplexion, textureSetEntries) == 0x8, "DoAdjustSkinComplexion layout");
