// CombatPathingGoalPolicyFlank -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFlank.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/BSFastNavmeshTriLocation.h"
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_140860ba0;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicyFlank {
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140899dd0
    SKD_METHOD char* sub_14089c9f0(Struct_140860ba0* other /* src: GUESS (medium) */); // sub_14089c9f0
    static __declspec(noinline) int GetClassType();               // sub_14089d8a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140899d90

    BSFastNavmeshTriLocation goal;            // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlank::Goal
    void* targetLocationSearch;               // 20  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlank::spTargetLocationSearch
    uint64_t unk28;                           // 28  src: SHAPE (as its methods read it)
    void* flankingData;                       // 30  // src: GUESS (confidence: low) (counted combat object, copied with the policy and saved)
};
static_assert(sizeof(CombatPathingGoalPolicyFlank) == 0x38, "CombatPathingGoalPolicyFlank layout");
