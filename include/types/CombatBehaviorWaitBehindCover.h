// CombatBehaviorWaitBehindCover -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorWaitBehindCover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorWaitBehindCover {
    SKD_METHOD void Enter();                            // sub_1408d42a0
    SKD_METHOD void Update();                           // sub_1408d4560
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d4690
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d46d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* aimController;                     // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorWaitBehindCover::spAimController)
    void* path;                              // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorWaitBehindCover::spPath)
    float waitTimer;                         // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorWaitBehindCover::WaitTimer)
    float waitTimerTargetTime;               // 14  // src: FO4_PDB (confidence: high) CombatBehaviorWaitBehindCover::WaitTimer.fTargetTime (wait time computed on Enter and kept when the timer restarts)
};
static_assert(offsetof(CombatBehaviorWaitBehindCover, waitTimerTargetTime) == 0x14, "CombatBehaviorWaitBehindCover layout");
