// ViewCaster -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/misc/ViewCaster.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkWorld;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct ViewCaster {
    SKD_METHOD void UpdatePickRef(bhkWorld* world, float* origin, float* dir); // sub_140409fd0
    SKD_METHOD bool IsActivatable(TESObjectREFR* ref /* src: GUESS (high) */); // sub_14040b1e0
};
