// CombatPathRequestStraightPath -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatPathRequestStraightPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathT;  // classhdr: method type
struct CombatPathRequestStraightPath {
    SKD_METHOD bool Start(CombatPathT* request /* src: GUESS (low) */); // sub_1408daa90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* mem;                                // 00  src: GUESS (low)
};
static_assert(offsetof(CombatPathRequestStraightPath, mem) == 0x00, "CombatPathRequestStraightPath layout");
