// hkpDisableEntityCollisionFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266190), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpCollisionFilter at 00, hkpEntityListener at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCollisionFilter=0, hkpEntityListener=48
// inherit.py: was __vftable_hkpCollidableCollidableFilter_ -> the vtable pointer of base hkpCollidableCollidableFilter at 10
// inherit.py: was __vftable_hkpEntityListener_ -> the vtable pointer of base hkpEntityListener at 48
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
#include "types/hkpEntityListener.h"

struct hkpEntity;
struct hkpDisableEntityCollisionFilter;

struct hkpDisableEntityCollisionFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDisableEntityCollisionFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDisableEntityCollisionFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpDisableEntityCollisionFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(hkpDisableEntityCollisionFilter_vtbl) == 0x20, "hkpDisableEntityCollisionFilter vtable");

struct hkpDisableEntityCollisionFilter : public hkpCollisionFilter, public hkpEntityListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDisableEntityCollisionFilter();  // slot 000

    // flat union member was: const hkpDisableEntityCollisionFilter_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkpEntity*> disabledEntities; // 50
};

static_assert(sizeof(hkpDisableEntityCollisionFilter) == 0x60, "hkpDisableEntityCollisionFilter layout");
static_assert(offsetof(hkpDisableEntityCollisionFilter, memSizeAndFlags) == 0x08, "hkpDisableEntityCollisionFilter layout");
static_assert(offsetof(hkpDisableEntityCollisionFilter, referenceCount) == 0x0A, "hkpDisableEntityCollisionFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpDisableEntityCollisionFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpDisableEntityCollisionFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpDisableEntityCollisionFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpDisableEntityCollisionFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpDisableEntityCollisionFilter, prepad) == 0x30, "hkpDisableEntityCollisionFilter layout");
static_assert(offsetof(hkpDisableEntityCollisionFilter, type) == 0x38, "hkpDisableEntityCollisionFilter layout");
static_assert(offsetof(hkpDisableEntityCollisionFilter, postpad) == 0x3C, "hkpDisableEntityCollisionFilter layout");
// inherit.py: base hkpEntityListener at 0x48 (was offsetof(hkpDisableEntityCollisionFilter, __vftable_hkpEntityListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpDisableEntityCollisionFilter, disabledEntities) == 0x50, "hkpDisableEntityCollisionFilter layout");
