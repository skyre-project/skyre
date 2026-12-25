// MovementStreamManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/MovementStreamManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementStreamManager {
    SKD_METHOD unsigned* Construct_14079db30();         // sub_14079db30

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x110];
    uint32_t unk110;                         // 110
    unsigned char _pad_114[0x40C];
    unsigned char unk520[0x8];               // 520
};
static_assert(offsetof(MovementStreamManager, unk520) == 0x520, "MovementStreamManager layout");
