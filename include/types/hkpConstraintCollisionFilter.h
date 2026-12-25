// hkpConstraintCollisionFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262eb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpPairCollisionFilter at 00, hkpConstraintListener at 60 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpPairCollisionFilter=0, hkpConstraintListener=60
// inherit.py: was __vftable_hkpCollidableCollidableFilter_ -> the vtable pointer of base hkpCollidableCollidableFilter at 10
// inherit.py: was __vftable_hkpConstraintListener_ -> the vtable pointer of base hkpConstraintListener at 60
// inherit.py: was __vftable_hkpRayCollidableFilter_ -> the vtable pointer of base hkpRayCollidableFilter at 28
// inherit.py: was __vftable_hkpRayShapeCollectionFilter_ -> the vtable pointer of base hkpRayShapeCollectionFilter at 20
// inherit.py: was __vftable_hkpShapeCollectionFilter_ -> the vtable pointer of base hkpShapeCollectionFilter at 18
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpPairCollisionFilter.h"
#include "types/hkpConstraintListener.h"

struct hkpCollisionFilter;
struct hkpConstraintCollisionFilter;

struct hkpConstraintCollisionFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstraintCollisionFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstraintCollisionFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstraintCollisionFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(hkpConstraintCollisionFilter_vtbl) == 0x20, "hkpConstraintCollisionFilter vtable");

struct hkpConstraintCollisionFilter : public hkpPairCollisionFilter, public hkpConstraintListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstraintCollisionFilter();     // slot 000
    virtual void init() override;                       // slot 003  retail: sub_140b719e0

    // flat union member was: const hkpConstraintCollisionFilter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpConstraintCollisionFilter) == 0x68, "hkpConstraintCollisionFilter layout");
static_assert(offsetof(hkpConstraintCollisionFilter, memSizeAndFlags) == 0x08, "hkpConstraintCollisionFilter layout");
static_assert(offsetof(hkpConstraintCollisionFilter, referenceCount) == 0x0A, "hkpConstraintCollisionFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpConstraintCollisionFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpConstraintCollisionFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpConstraintCollisionFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpConstraintCollisionFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpConstraintCollisionFilter, prepad) == 0x30, "hkpConstraintCollisionFilter layout");
static_assert(offsetof(hkpConstraintCollisionFilter, type) == 0x38, "hkpConstraintCollisionFilter layout");
static_assert(offsetof(hkpConstraintCollisionFilter, postpad) == 0x3C, "hkpConstraintCollisionFilter layout");
static_assert(offsetof(hkpConstraintCollisionFilter, disabledPairs) == 0x48, "hkpConstraintCollisionFilter layout");
static_assert(offsetof(hkpConstraintCollisionFilter, childFilter) == 0x58, "hkpConstraintCollisionFilter layout");
// inherit.py: base hkpConstraintListener at 0x60 (was offsetof(hkpConstraintCollisionFilter, __vftable_hkpConstraintListener_); `inherit.py verify` checks it)
