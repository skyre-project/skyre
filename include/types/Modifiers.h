// Modifiers -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/Modifiers.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Modifiers {
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1406e2ac0
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (medium) */); // sub_1406e2a40
};
