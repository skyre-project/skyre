// CombatBehaviorAttackFromCover -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorAttackFromCover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorThread;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorAttackFromCover {
    SKD_METHOD void Enter();                            // sub_1408d3d20
    SKD_METHOD void Update(CombatBehaviorThread* a2);   // sub_1408d3e80
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408d41f0
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408d4230

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float waitTimerStartTime;                // 00  // src: FO4_PDB (confidence: high) CombatBehaviorAttackFromCover::WaitTimer.fStartTime (first timer loaded and saved; set in Enter with the max wait time)
    float waitTimerTargetTime;               // 04  // src: FO4_PDB (confidence: high) CombatBehaviorAttackFromCover::WaitTimer.fTargetTime (set from fCombatCoverAttackMaxWaitTime in Enter as in FO4)
    float attackTimerStartTime;              // 08  // src: FO4_PDB (confidence: high) CombatBehaviorAttackFromCover::AttackTimer.fStartTime (second timer loaded and saved, after the wait timer)
    float attackTimerTargetTime;             // 0C  // src: FO4_PDB (confidence: high) CombatBehaviorAttackFromCover::AttackTimer.fTargetTime (duration of the second timer, set to 0.25 to retry)
    void* path;                              // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorAttackFromCover::spPath)
};
static_assert(offsetof(CombatBehaviorAttackFromCover, path) == 0x10, "CombatBehaviorAttackFromCover layout");
