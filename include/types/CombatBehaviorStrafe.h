// CombatBehaviorStrafe -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorStrafe.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct CombatBehaviorStrafe {
    SKD_METHOD void Enter();                            // sub_1408c40a0
    SKD_METHOD char Update();                           // sub_1408c44d0
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408c4550
    static SKD_METHOD CombatBehaviorTreeNodeObject* Create(); // sub_1408c5980
};
