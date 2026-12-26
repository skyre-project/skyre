// CombatBehaviorDodgeThreat -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorDodgeThreat.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorDodgeThreat {
    SKD_METHOD void Update();                           // sub_14087e6b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14087ea10
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* src /* src: GUESS (medium) */); // sub_14087eab0
    SKD_METHOD void Exit();                             // sub_14087e8b0
    SKD_METHOD void UpdateFlankMovement();              // sub_14087dcb0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorAvoidThreatBase::spPath)
    unsigned char pathingRequest[0x8];       // 08  // src: GUESS (confidence: medium) (loaded with DoReadPathingRequest and used to set the actor's pathfinding goal)
    void* aimController;                     // 10  // src: FO4_PDB (confidence: high) CombatBehaviorDodgeThreat::spAimController (loaded after the base path as the aim controller is in FO4)
    void* threat;                            // 18  // src: GUESS (confidence: high) (loaded from CombatThreatMap GetThreat, its position is dodged)
    float waitTimer;                         // 20  // src: FO4_PDB (confidence: medium) (CombatBehaviorDodgeThreat::WaitTimer)
    float waitTimerTargetTime;               // 24  // src: FO4_PDB (confidence: high) CombatBehaviorDodgeThreat::WaitTimer.fTargetTime (behaviour ends when the first timer elapses)
    float checkThreatTimer;                  // 28  // src: FO4_PDB (confidence: medium) (CombatBehaviorDodgeThreat::CheckThreatTimer)
    float checkThreatTimerTargetTime;        // 2C  // src: FO4_PDB (confidence: high) CombatBehaviorDodgeThreat::CheckThreatTimer.fTargetTime (duration of the second timer that rechecks the threat)
};
static_assert(offsetof(CombatBehaviorDodgeThreat, checkThreatTimerTargetTime) == 0x2C, "CombatBehaviorDodgeThreat layout");
