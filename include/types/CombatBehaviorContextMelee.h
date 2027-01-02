// CombatBehaviorContextMelee -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorContextMelee.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatInventoryItem;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorContextMelee {
    SKD_METHOD char* Construct_1408b7a60(CombatInventoryItem* attackData /* src: GUESS (medium) */, int kindArg /* src: GUESS (medium) */); // sub_1408b7a60
    SKD_METHOD bool CheckAttack(void* query__p);        // sub_1408b8390
    SKD_METHOD bool CheckAttackRange();                 // sub_1408b89a0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b8c30
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408b8d10
    SKD_METHOD void GatherAttackData();                 // sub_1408b8e30
    SKD_METHOD void CalculateAnimationData();           // sub_1408b9200
    SKD_METHOD void Destruct_1408b7cd0();               // sub_1408b7cd0
    SKD_METHOD char SelectAndExecuteAction();           // sub_1408b7d60
    SKD_METHOD void FinishedAttack_b8b40();                   // sub_1408b8b40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float reach;                              // 00  src: GUESS (low)
    int attackType;                           // 04  src: GUESS (medium)
    unsigned long long lastAttackTime;        // 08  src: GUESS (low)
    unsigned long long unk10;                 // 10
    uint64_t entries;                         // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    uint32_t entryCount;                      // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned int extraReach;                  // 30  src: GUESS (low)
    float weaponSpeedScale;                   // 34  src: GUESS (medium)
    void* aimController;                      // 38  src: GUESS (medium)
};
static_assert(offsetof(CombatBehaviorContextMelee, aimController) == 0x38, "CombatBehaviorContextMelee layout");
