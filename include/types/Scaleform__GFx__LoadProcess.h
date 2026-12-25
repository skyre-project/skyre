// Scaleform__GFx__LoadProcess -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__GFx__LoadProcess.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_140d79230;  // classhdr: method type
struct Scaleform__GFx__LoadProcess {
    SKD_METHOD int64_t ReadRgbaTag(Struct_140d79230* data /* src: GUESS (low) */, int kind /* src: GUESS (low) */); // sub_140df97a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x3E8];
    char* unk3E8;                            // 3E8
};
static_assert(offsetof(Scaleform__GFx__LoadProcess, unk3E8) == 0x3E8, "Scaleform__GFx__LoadProcess layout");
