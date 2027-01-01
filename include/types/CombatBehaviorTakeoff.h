// CombatBehaviorTakeoff -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorTakeoff.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNode;  // classhdr: method type
struct CombatBehaviorTakeoff {
    SKD_METHOD void Enter();                            // sub_1408a93b0
    static __declspec(noinline) CombatBehaviorTreeNode* Create(); // sub_1408aed60
};
