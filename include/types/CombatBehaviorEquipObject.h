// CombatBehaviorEquipObject -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorEquipObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct CombatBehaviorEquipObject {
    static SKD_METHOD void Enter();                     // sub_14088cff0
    static __declspec(noinline) CombatBehaviorTreeNodeObject* Create(); // sub_14087be90
};
