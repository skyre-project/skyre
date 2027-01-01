// CombatBehaviorDisableAim -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorDisableAim.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorDisableAim {
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408bb860

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* aimController;                      // 00  src: GUESS (low)
};
static_assert(offsetof(CombatBehaviorDisableAim, aimController) == 0x00, "CombatBehaviorDisableAim layout");
