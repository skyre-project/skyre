// CombatBehaviorGroundAttack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorGroundAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorGroundAttack {
    SKD_METHOD void Enter();                            // sub_1408aa950
    SKD_METHOD void Update();                           // sub_1408aae50
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ab1d0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ab220

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorGroundAttack::spPath)
    void* disableActionController;           // 08  // src: FO4_PDB (confidence: high) CombatBehaviorGroundAttack::spDisableActionController (controller created on Enter and released in Update)
    float waitTimerStartTime;                // 10  // src: FO4_PDB (confidence: high) CombatBehaviorGroundAttack::WaitTimer.fStartTime (set with the result of CalcGroundAttackTime as in FO4)
    float waitTimerTargetTime;               // 14  // src: FO4_PDB (confidence: high) CombatBehaviorGroundAttack::WaitTimer.fTargetTime (holds the CalcGroundAttackTime result and is tested for expiry)
};
static_assert(offsetof(CombatBehaviorGroundAttack, waitTimerTargetTime) == 0x14, "CombatBehaviorGroundAttack layout");
