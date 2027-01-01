// CombatPathingGoalPolicyFlankDistant -- the class owns functions of the original (names from its link map / debug information); members as Fallout 4's class and the searches have them.
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFlankDistant.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicyFlankDistant {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14089b6a0
    static __declspec(noinline) int GetClassType();               // sub_14089d930
    clib::NiPoint3 startLocation;             // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlankDistant::StartLocation
    clib::NiPoint3 goalLocation;              // 0C  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlankDistant::GoalLocation
    float flankDistance;                      // 18  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlankDistant::fFlankDistance
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(CombatPathingGoalPolicyFlankDistant) == 0x20, "CombatPathingGoalPolicyFlankDistant layout");
