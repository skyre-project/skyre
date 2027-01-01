// CombatBehaviorFlyingAttack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFlyingAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;
struct CombatDisableActionController;
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFlyingAttack {
    SKD_METHOD void Enter();                            // sub_1408ac6e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408acd10
    SKD_METHOD void Update();                           // sub_1408ac9f0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408acca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPath* path;                        // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorFlyingAttack::spPath)  // type src: FO4_PDB
    void* targetSelector;                    // 08  // src: FO4_PDB (confidence: high) CombatBehaviorFlyingAttack::spTargetSelector (new target selector stored and updated in Enter)
    CombatDisableActionController* disableActionController;// 10  // src: FO4_PDB (confidence: high) CombatBehaviorFlyingAttack::spDisableActionController (new disable action controller stored after the selector)
    uint32_t targetLocation;                 // 18  // src: FO4_PDB (confidence: medium) (CombatBehaviorFlyingAttack::TargetLocation)
    uint32_t targetLocationY;                // 1C  // src: FO4_PDB (confidence: high) CombatBehaviorFlyingAttack::TargetLocation.y (copied from the target position)
    uint32_t targetLocationZ;                // 20  // src: FO4_PDB (confidence: high) CombatBehaviorFlyingAttack::TargetLocation.z (copied from the target position)
    float checkTargetTimerStartTime;         // 24  // src: FO4_PDB (confidence: high) CombatBehaviorFlyingAttack::CheckTargetTimer.fStartTime (set to the AI time at the end of Enter)
    uint32_t checkTargetTimerTargetTime;     // 28  // src: FO4_PDB (confidence: high) CombatBehaviorFlyingAttack::CheckTargetTimer.fTargetTime (set to 0.5 next to the start time, as in FO4)
};
static_assert(offsetof(CombatBehaviorFlyingAttack, checkTargetTimerTargetTime) == 0x28, "CombatBehaviorFlyingAttack layout");
