// CombatBlackboardFlag -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBlackboardFlag.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBlackboardFlag {
    SKD_METHOD void* Construct_140810250(const char* str /* src: GUESS (medium) */, unsigned int bitIndex /* src: GUESS (medium) */); // sub_140810250

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint32_t flag;                           // 08  // src: FO4_PDB (confidence: high) CombatBlackboardFlag::uiFlag (set to one shifted by the flag index in the constructor)
};
static_assert(offsetof(CombatBlackboardFlag, flag) == 0x8, "CombatBlackboardFlag layout");
