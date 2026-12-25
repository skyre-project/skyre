// ActiveEffectFactory -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/magic/ActiveEffectFactory.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SpellItem;  // classhdr: method type
struct Struct_1405c0150;  // classhdr: method type
struct ActiveEffect;  // classhdr: method type
struct Struct_1405baa30;  // classhdr: method type
struct TESObjectARMO;  // classhdr: method type
struct ActorMagicCaster;
// a namespace in the original
struct TESObjectREFR;
struct MagicTargetRefHandle;  // classhdr: method type
struct Effect;  // classhdr: method type
struct ActiveEffectFactory {
    static SKD_METHOD bool CheckCast(ActorMagicCaster* self, SpellItem* spell /* src: GUESS (low) */, Struct_1405c0150* obj /* src: GUESS (low) */, int* reason /* src: GUESS (medium) */); // sub_1405d0be0
    static SKD_METHOD ActiveEffect* Activate(TESObjectREFR* ctx /* src: GUESS (low) */, int tagValue /* src: GUESS (low) */, SpellItem* aux /* src: GUESS (low) */, Struct_1405baa30* source /* src: GUESS (medium) */, TESObjectARMO* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */); // sub_1405d0c20
    static SKD_METHOD long long ReportAddTargetFailure(void* object);      // sub_1405d3ec0
    static SKD_METHOD bool CheckTargetLevelMagnitude(int value /* src: GUESS (low) */, MagicTargetRefHandle* ctx /* src: GUESS (low) */); // sub_1405ba950
    static SKD_METHOD char CheckTargetOverride(Effect* obj /* src: GUESS (low) */, void* ctx__p); // sub_1405d3e30
};
