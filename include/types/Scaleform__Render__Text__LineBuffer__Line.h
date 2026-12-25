// Scaleform__Render__Text__LineBuffer__Line -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__Render__Text__LineBuffer__Line.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Scaleform__Render__Text__LineBuffer__Line {
    SKD_METHOD unsigned int Release();                  // sub_140e33640

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    uint32_t unk04;                          // 04
    unsigned char _pad_8[0x14];
    uint8_t unk1C;                           // 1C
};
static_assert(offsetof(Scaleform__Render__Text__LineBuffer__Line, unk1C) == 0x1C, "Scaleform__Render__Text__LineBuffer__Line layout");
