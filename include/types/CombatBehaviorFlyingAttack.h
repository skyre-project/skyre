// CombatBehaviorFlyingAttack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFlyingAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFlyingAttack {
    SKD_METHOD void Enter();                            // sub_1408ac6e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408acd10
    SKD_METHOD void Update();                           // sub_1408ac9f0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408acca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorFlyingAttack::spPath)
    void* targetSelector;                    // 08  // src: GUESS (confidence: high) (holds a new CombatTargetSelectorFixed made for the attack target)
    unsigned char disableActionController[0x8]; // 10  // src: GUESS (confidence: high) (holds a new CombatDisableActionController)
    uint32_t targetLocation;                 // 18  // src: FO4_PDB (confidence: medium) (CombatBehaviorFlyingAttack::TargetLocation)
    uint32_t targetLocationY;                // 1C  // src: GUESS (confidence: medium) (second float of the target position stored at targetLocation)
    uint32_t targetLocationZ;                // 20  // src: GUESS (confidence: medium) (third float of the target position stored at targetLocation)
    float recheckTimerStart;                 // 24  // src: GUESS (confidence: medium) (AI timer start; when elapsed the target's movement is checked again)
    uint32_t unk28;                          // 28
};
static_assert(offsetof(CombatBehaviorFlyingAttack, unk28) == 0x28, "CombatBehaviorFlyingAttack layout");
