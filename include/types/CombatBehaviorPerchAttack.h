// CombatBehaviorPerchAttack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorPerchAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorPerchAttack {
    SKD_METHOD void Update();                           // sub_1408ac0e0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ac530
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ac580
    SKD_METHOD void Exit();                             // sub_1408ac450
    SKD_METHOD bool CheckTargetAngle(float* fromState /* src: GUESS (low) */, float* toState /* src: GUESS (low) */); // sub_1408ac630

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: high) CombatBehaviorPerchAttack::spPath (first object saved and loaded)
    void* disableActionController;           // 08  // src: FO4_PDB (confidence: high) CombatBehaviorPerchAttack::spDisableActionController (second object saved and loaded, before the two timers)
    float waitTimer;                         // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorPerchAttack::WaitTimer)
    float perchTargetTime;                    // 14  src: GUESS (low)
    float checkTargetTimer;                  // 18  // src: FO4_PDB (confidence: medium) (CombatBehaviorPerchAttack::CheckTargetTimer)
};
static_assert(offsetof(CombatBehaviorPerchAttack, checkTargetTimer) == 0x18, "CombatBehaviorPerchAttack layout");
