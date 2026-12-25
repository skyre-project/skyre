// CombatBehaviorContextFlee -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorContextFlee.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;  // classhdr: method type
struct CombatBehaviorContextFlee {
    static SKD_METHOD unsigned int CheckShouldFlee();   // sub_14089edc0
    static SKD_METHOD void AddFleeAvoidNodes(CombatPath* self, float radius /* src: GUESS (medium) */); // sub_14089f020
    SKD_METHOD char StartFlee();                        // sub_14089ef40
};
