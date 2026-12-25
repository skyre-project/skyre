// CombatTargetMapUtilities -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatTargetMapUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct CombatTargetMapUtilities {
    static SKD_METHOD bool ReserveCurrentLocation(TESObjectREFR* self, TESObjectREFR* target /* src: GUESS (medium) */, volatile long** outRef /* src: GUESS (medium) */); // sub_14085ca40
};
