// hkpCollisionFilterList -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432616a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpCollisionFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCollisionFilter=0
// inherit.py: was __vftable_hkpCollidableCollidableFilter_ -> the vtable pointer of base hkpCollidableCollidableFilter at 10
// inherit.py: was __vftable_hkpRayCollidableFilter_ -> the vtable pointer of base hkpRayCollidableFilter at 28
// inherit.py: was __vftable_hkpRayShapeCollectionFilter_ -> the vtable pointer of base hkpRayShapeCollectionFilter at 20
// inherit.py: was __vftable_hkpShapeCollectionFilter_ -> the vtable pointer of base hkpShapeCollectionFilter at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpCollisionFilter.h"

struct hkpCollisionFilter;
struct hkpCollisionFilterList;

struct hkpCollisionFilterList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCollisionFilterList* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCollisionFilterList* self);
    /* 002 */ void (*calcContentStatistics)(hkpCollisionFilterList* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(hkpCollisionFilterList_vtbl) == 0x20, "hkpCollisionFilterList vtable");

struct hkpCollisionFilterList : public hkpCollisionFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCollisionFilterList();           // slot 000

    // flat union member was: const hkpCollisionFilterList_vtbl* vtbl;      // classhdr: vtable access

    clib::hkArrayOf<hkpCollisionFilter*> collisionFilters; // 48
};

static_assert(sizeof(hkpCollisionFilterList) == 0x58, "hkpCollisionFilterList layout");
static_assert(offsetof(hkpCollisionFilterList, memSizeAndFlags) == 0x08, "hkpCollisionFilterList layout");
static_assert(offsetof(hkpCollisionFilterList, referenceCount) == 0x0A, "hkpCollisionFilterList layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpCollisionFilterList, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpCollisionFilterList, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpCollisionFilterList, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpCollisionFilterList, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpCollisionFilterList, prepad) == 0x30, "hkpCollisionFilterList layout");
static_assert(offsetof(hkpCollisionFilterList, type) == 0x38, "hkpCollisionFilterList layout");
static_assert(offsetof(hkpCollisionFilterList, postpad) == 0x3C, "hkpCollisionFilterList layout");
static_assert(offsetof(hkpCollisionFilterList, collisionFilters) == 0x48, "hkpCollisionFilterList layout");
