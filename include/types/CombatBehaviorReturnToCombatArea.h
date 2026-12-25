// CombatBehaviorReturnToCombatArea -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorReturnToCombatArea.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorReturnToCombatArea {
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (high) */); // sub_1408bc6b0
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */); // sub_1408bc6f0
};
