// NonActorMagicCaster__Manager -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/NonActorMagicCaster__Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct NonActorMagicCaster__Manager {
    SKD_METHOD void Add(TESObjectREFR* ref);            // sub_1405d92b0
    SKD_METHOD void Update(float delta /* src: GUESS (medium) */); // sub_1405d9520
};
