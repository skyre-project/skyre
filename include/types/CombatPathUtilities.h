// CombatPathUtilities -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathUtilities.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathT;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct CombatPathUtilities {
    static SKD_METHOD CombatPathT* CreatePath(Actor* self /* src: GUESS (high) */, float* pos /* src: GUESS (medium) */, float f, unsigned speedMode /* src: GUESS (medium) */); // sub_1408eca50
    static SKD_METHOD CombatPathT* CreatePath_1408ecc80(Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */, float searchRange /* src: GUESS (medium) */, int value /* src: GUESS (low) */); // sub_1408ecc80
    static SKD_METHOD CombatPathT* CreateFlyingAttackPath(Actor* owner /* src: GUESS (low) */, TESObjectREFR* srcData /* src: GUESS (low) */, int value /* src: GUESS (low) */); // sub_1408edcc0
};
