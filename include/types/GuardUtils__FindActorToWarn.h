// GuardUtils__FindActorToWarn -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/actors/GuardUtils__FindActorToWarn.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct Actor;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct GuardUtils__FindActorToWarn {
    SKD_METHOD long long* FindActorToWarn(Actor* valueA /* src: GUESS (low) */, TESQuest* valueB /* src: GUESS (low) */, Actor* form /* src: GUESS (medium) */, long long valueD /* src: GUESS (low) */, float radius /* src: GUESS (medium) */, float* pos /* src: GUESS (medium) */, long long refObj /* src: GUESS (medium) */); // sub_1404473d0
    SKD_METHOD bool CheckSuspicions(TESObjectREFR* candidate /* src: GUESS (medium) */); // sub_140447660
};
