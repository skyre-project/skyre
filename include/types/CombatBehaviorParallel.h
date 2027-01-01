// CombatBehaviorParallel -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorParallel.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct CombatBehaviorParallel {
    SKD_METHOD long long Destruct_1408701a0();          // sub_1408701a0
    static __declspec(noinline) CombatBehaviorTreeNodeObject* Create(); // sub_1408a6080
    SKD_METHOD __int64 Enter();                         // sub_140870250
};
