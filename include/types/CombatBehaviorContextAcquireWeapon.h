// CombatBehaviorContextAcquireWeapon -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorContextAcquireWeapon.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorContextAcquireWeapon {
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* out /* src: GUESS (low) */); // sub_140875bf0
};
