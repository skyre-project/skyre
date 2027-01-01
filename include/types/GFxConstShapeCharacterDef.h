// GFxConstShapeCharacterDef -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscaleform/GFxConstShapeCharacterDef.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct GFxConstShapeCharacterDef {
    SKD_METHOD long long GetRectBoundsLocal(long long returnValue /* src: GUESS (high) */); // sub_140e0eb30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];                 // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(offsetof(GFxConstShapeCharacterDef, shape) == 0x20, "GFxConstShapeCharacterDef layout");
