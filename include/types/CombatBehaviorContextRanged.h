// CombatBehaviorContextRanged -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorContextRanged.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatInventoryItem;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorContextRanged {
    SKD_METHOD volatile int** Construct_14055d650(CombatInventoryItem* invItem /* src: GUESS (medium) */); // sub_14055d650
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14055dea0
};
