// CombatBehaviorBash -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorBash.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNode;  // classhdr: method type
struct CombatBehaviorBash {
    static SKD_METHOD void Enter();                     // sub_1408806e0
    static __declspec(noinline) CombatBehaviorTreeNode* Create(); // sub_140881210
};
