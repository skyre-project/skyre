// CombatBehaviorLand -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorLand.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorLand {
    SKD_METHOD void Enter();                            // sub_1408ab2d0
    SKD_METHOD long long Update();                      // sub_1408ab630
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ab7b0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ab810

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorLand::spPath)
    void* disableActionController;           // 08  // src: GUESS (confidence: high) (holds the CombatDisableActionController created on Enter)
    float maxLandingDistance;                // 10  // src: GUESS (confidence: high) (a landing marker is taken only if it is closer than this)
};
static_assert(offsetof(CombatBehaviorLand, maxLandingDistance) == 0x10, "CombatBehaviorLand layout");
