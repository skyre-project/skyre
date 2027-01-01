// CombatBehaviorPrepareDualCast -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorPrepareDualCast.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNode;  // classhdr: method type
struct CombatBehaviorPrepareDualCast {
    static SKD_METHOD void Update();                    // sub_1408b5a10
    static __declspec(noinline) CombatBehaviorTreeNode* Create(); // sub_1408b66f0
};
