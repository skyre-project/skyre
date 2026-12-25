// CombatBehaviorContextFlankingMovement -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorContextFlankingMovement.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorContextFlankingMovement {
    SKD_METHOD unsigned int CheckShouldStop(float range /* src: GUESS (medium) */); // sub_140896e80
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408970d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* targetLocation;                    // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorContextFlankingMovement::spTargetLocation)
};
static_assert(offsetof(CombatBehaviorContextFlankingMovement, targetLocation) == 0x0, "CombatBehaviorContextFlankingMovement layout");
