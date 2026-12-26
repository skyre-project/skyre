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
    void* disableActionController;           // 08  // src: GUESS (confidence: high) (holds the CombatDisableActionController created on Enter)
    float attackStartTime;                   // 10  // src: GUESS (confidence: high) (set to the AI timer when the ground attack time is calculated)
    float attackDuration;                    // 14  // src: GUESS (confidence: high) (set from CalcGroundAttackTime next to the start time)
};
static_assert(offsetof(CombatBehaviorGroundAttack, attackDuration) == 0x14, "CombatBehaviorGroundAttack layout");
