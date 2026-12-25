// PLAYER_TARGET_LOC -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/PLAYER_TARGET_LOC.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct PLAYER_TARGET_LOC {
    SKD_METHOD void SaveData(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */, PlayerCharacter* actor /* src: GUESS (medium) */); // sub_14073e7b0
    SKD_METHOD void InitDefaultVectorHandleState();     // sub_140772a10
};
