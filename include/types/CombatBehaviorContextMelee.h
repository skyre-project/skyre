// CombatBehaviorContextMelee -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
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
};
