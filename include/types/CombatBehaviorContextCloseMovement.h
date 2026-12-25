// CombatBehaviorContextCloseMovement -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorContextCloseMovement.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorContextCloseMovement {
    SKD_METHOD void* Enter();                           // sub_140882270
    SKD_METHOD unsigned int CheckOutOfRange();          // sub_140882580
    SKD_METHOD bool CheckShouldStop(float maxDist /* src: GUESS (medium) */); // sub_140882730
    SKD_METHOD unsigned int CheckShouldFallbackToRanged(); // sub_140882920
    SKD_METHOD void SetTargetLocation(void* rhs__p);    // sub_140882990
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408829d0
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140882a10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* targetLocation;                    // 08  // src: FO4_PDB (confidence: high) (CombatBehaviorContextCloseMovement::spTargetLocation)
};
static_assert(offsetof(CombatBehaviorContextCloseMovement, targetLocation) == 0x8, "CombatBehaviorContextCloseMovement layout");
