// CombatBehaviorSearchInvestigateDoor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorSearchInvestigateDoor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorSearchInvestigateDoor {
    SKD_METHOD void Enter();                            // sub_1408c8280
    SKD_METHOD void Update();                           // sub_1408c85a0
    SKD_METHOD void Exit();                             // sub_1408c8860
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (high) */); // sub_1408c8990

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: high) (CombatBehaviorSearchInvestigateDoor::spPath)
    uint32_t searchDoorHandle;               // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorSearchInvestigateDoor::hSearchDoor)
    float fadeTimerStartTime;                // 0C  // src: FO4_PDB (confidence: high) CombatBehaviorSearchInvestigateDoor::FadeTimer.fStartTime (set to the AI time right after FadeOut)
    float fadeTimerTargetTime;               // 10  // src: FO4_PDB (confidence: high) CombatBehaviorSearchInvestigateDoor::FadeTimer.fTargetTime (set to 3 seconds after FadeOut as in FO4)
};
static_assert(offsetof(CombatBehaviorSearchInvestigateDoor, fadeTimerTargetTime) == 0x10, "CombatBehaviorSearchInvestigateDoor layout");
