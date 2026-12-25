// SkyrimVM__LOSEventSaveFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/SkyrimVM__LOSEventSaveFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimVM__LOSEventSaveFunctor {
    SKD_METHOD bool sub_1409e71b0(void* entry__p);      // sub_1409e71b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    bool unk00;                              // 00
    unsigned char _pad_1[0x7];
    void* unk08;                             // 08
    void* unk10;                             // 10
};
static_assert(offsetof(SkyrimVM__LOSEventSaveFunctor, unk10) == 0x10, "SkyrimVM__LOSEventSaveFunctor layout");
