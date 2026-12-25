// CombatPathRequestWeightedMultiGoal -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathRequestWeightedMultiGoal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathRequestWeightedMultiGoal {
    SKD_METHOD void SetupRequest();                     // sub_1408da800
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1408da840
};
