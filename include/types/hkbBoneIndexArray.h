// hkbBoneIndexArray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bef0), bases from its RTTI.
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
struct hkbBoneIndexArray;

struct hkbBoneIndexArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBoneIndexArray* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBoneIndexArray* self);
    /* 002 */ void (*calcContentStatistics)(hkbBoneIndexArray* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
};
static_assert(sizeof(hkbBoneIndexArray_vtbl) == 0x20, "hkbBoneIndexArray vtable");

struct hkbBoneIndexArray : public hkbBindable {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBoneIndexArray();                // slot 000

    // flat union member was: const hkbBoneIndexArray_vtbl* vtbl;           // classhdr: vtable access

    clib::hkArrayOf<int16_t> boneIndices;     // 30
};

static_assert(sizeof(hkbBoneIndexArray) == 0x40, "hkbBoneIndexArray layout");
static_assert(offsetof(hkbBoneIndexArray, memSizeAndFlags) == 0x08, "hkbBoneIndexArray layout");
static_assert(offsetof(hkbBoneIndexArray, referenceCount) == 0x0A, "hkbBoneIndexArray layout");
static_assert(offsetof(hkbBoneIndexArray, variableBindingSet) == 0x10, "hkbBoneIndexArray layout");
static_assert(offsetof(hkbBoneIndexArray, cachedBindables) == 0x18, "hkbBoneIndexArray layout");
static_assert(offsetof(hkbBoneIndexArray, areBindablesCached) == 0x28, "hkbBoneIndexArray layout");
static_assert(offsetof(hkbBoneIndexArray, boneIndices) == 0x30, "hkbBoneIndexArray layout");
