// CombatPathDestinationLocation -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathDestinationLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathT;  // classhdr: method type
struct CombatPathDestinationLocation {
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_1408db8f0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1408db940
    __declspec(noinline) long long SetupRequest(CombatPathT* owner /* src: GUESS (medium) */); // sub_1408db850
};
