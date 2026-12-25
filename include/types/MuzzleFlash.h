// MuzzleFlash -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/MuzzleFlash.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct MuzzleFlash {
    SKD_METHOD void Update(float dt /* src: GUESS (high) */, TESObjectREFR* obj /* src: GUESS (medium) */); // sub_1407f5c70
    SKD_METHOD void Position3D(TESObjectREFR* obj);     // sub_1407f5dd0
};
