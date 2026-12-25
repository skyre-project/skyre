// CombatBehaviorTreeManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorTreeManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeManager {
    static SKD_METHOD void* func();                     // sub_140564db0
    SKD_METHOD long long InitializeTrees();             // sub_1408748a0
    SKD_METHOD void* ValidateTrees();                   // sub_140874950

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                          // 0C
    unsigned char _pad_10[0x18];
    void* unk28;                             // 28
};
static_assert(offsetof(CombatBehaviorTreeManager, unk28) == 0x28, "CombatBehaviorTreeManager layout");
