// hkbBoneWeightArray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bf70), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbBindable at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbBindable=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbBindable.h"

struct hkbVariableBindingSet;
struct hkbBoneWeightArray;

struct hkbBoneWeightArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBoneWeightArray* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBoneWeightArray* self);
    /* 002 */ void (*calcContentStatistics)(hkbBoneWeightArray* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
};
static_assert(sizeof(hkbBoneWeightArray_vtbl) == 0x20, "hkbBoneWeightArray vtable");

struct hkbBoneWeightArray : public hkbBindable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBoneWeightArray();               // slot 000

    // flat union member was: const hkbBoneWeightArray_vtbl* vtbl;          // classhdr: vtable access

    clib::hkArrayOf<float> boneWeights;       // 30
};

static_assert(sizeof(hkbBoneWeightArray) == 0x40, "hkbBoneWeightArray layout");
static_assert(offsetof(hkbBoneWeightArray, memSizeAndFlags) == 0x08, "hkbBoneWeightArray layout");
static_assert(offsetof(hkbBoneWeightArray, referenceCount) == 0x0A, "hkbBoneWeightArray layout");
static_assert(offsetof(hkbBoneWeightArray, variableBindingSet) == 0x10, "hkbBoneWeightArray layout");
static_assert(offsetof(hkbBoneWeightArray, cachedBindables) == 0x18, "hkbBoneWeightArray layout");
static_assert(offsetof(hkbBoneWeightArray, areBindablesCached) == 0x28, "hkbBoneWeightArray layout");
static_assert(offsetof(hkbBoneWeightArray, boneWeights) == 0x30, "hkbBoneWeightArray layout");
