// hkpNullCollisionFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261720), bases from its RTTI.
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

struct hkpNullCollisionFilter;

struct hkpNullCollisionFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpNullCollisionFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpNullCollisionFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpNullCollisionFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(hkpNullCollisionFilter_vtbl) == 0x20, "hkpNullCollisionFilter vtable");

struct hkpNullCollisionFilter : public hkpCollisionFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpNullCollisionFilter();           // slot 000

    // flat union member was: const hkpNullCollisionFilter_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkpNullCollisionFilter) == 0x48, "hkpNullCollisionFilter layout");
static_assert(offsetof(hkpNullCollisionFilter, memSizeAndFlags) == 0x08, "hkpNullCollisionFilter layout");
static_assert(offsetof(hkpNullCollisionFilter, referenceCount) == 0x0A, "hkpNullCollisionFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpNullCollisionFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpNullCollisionFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpNullCollisionFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpNullCollisionFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpNullCollisionFilter, prepad) == 0x30, "hkpNullCollisionFilter layout");
static_assert(offsetof(hkpNullCollisionFilter, type) == 0x38, "hkpNullCollisionFilter layout");
static_assert(offsetof(hkpNullCollisionFilter, postpad) == 0x3C, "hkpNullCollisionFilter layout");
