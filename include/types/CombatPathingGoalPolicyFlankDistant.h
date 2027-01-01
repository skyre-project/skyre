// CombatPathingGoalPolicyFlankDistant -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFlankDistant.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicyFlankDistant {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14089b6a0
    static __declspec(noinline) int GetClassType();               // sub_14089d930
};
