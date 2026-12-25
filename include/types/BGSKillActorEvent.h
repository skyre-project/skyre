// BGSKillActorEvent -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/BGSKillActorEvent.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BGSKillActorEvent {
    SKD_METHOD unsigned long long* Construct_14052fce0(TESObjectREFR* firstRef /* src: GUESS (medium) */, TESObjectREFR* secondRef /* src: GUESS (medium) */, BGSLocation* extra /* src: GUESS (low) */, unsigned value1 /* src: GUESS (low) */, unsigned value2 /* src: GUESS (low) */); // sub_14052fce0
    static SKD_METHOD unsigned long long CreateMembers(); // sub_140530140
};
