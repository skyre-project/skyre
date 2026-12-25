// BSCloningProcess -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSCloningProcess.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSCloningProcess {
    SKD_METHOD void Destruct_14021ed80();               // sub_14021ed80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];               // 08
    unsigned char unk38[0x8];                // 38
};
static_assert(offsetof(BSCloningProcess, unk38) == 0x38, "BSCloningProcess layout");
