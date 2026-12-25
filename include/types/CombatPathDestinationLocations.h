// CombatPathDestinationLocations -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathDestinationLocations.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathDestinationLocations {
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveGameBuffer, void* countSize__p, void* entrySize__p); // sub_1408dbb00
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408dbba0
};
