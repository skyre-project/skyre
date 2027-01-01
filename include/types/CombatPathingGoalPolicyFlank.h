// CombatPathingGoalPolicyFlank -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFlank.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_140860ba0;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicyFlank {
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140899dd0
    SKD_METHOD char* sub_14089c9f0(Struct_140860ba0* other /* src: GUESS (medium) */); // sub_14089c9f0
    static __declspec(noinline) int GetClassType();               // sub_14089d8a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140899d90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x30];
    void* flankingData;                      // 30  // src: GUESS (confidence: low) (counted combat object, copied with the policy and saved)
};
static_assert(offsetof(CombatPathingGoalPolicyFlank, flankingData) == 0x30, "CombatPathingGoalPolicyFlank layout");
