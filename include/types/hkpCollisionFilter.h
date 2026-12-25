// hkpCollisionFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432617f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00, hkpCollidableCollidableFilter at 10, hkpShapeCollectionFilter at 18, hkpRayShapeCollectionFilter at 20, hkpRayCollidableFilter at 28 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0, hkpCollidableCollidableFilter=10, hkpShapeCollectionFilter=18, hkpRayShapeCollectionFilter=20, hkpRayCollidableFilter=28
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
#include "types/hkReferencedObject.h"
#include "types/hkpCollidableCollidableFilter.h"
#include "types/hkpShapeCollectionFilter.h"
#include "types/hkpRayShapeCollectionFilter.h"
#include "types/hkpRayCollidableFilter.h"

struct hkpCollisionFilter;

struct hkpCollisionFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCollisionFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCollisionFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpCollisionFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(hkpCollisionFilter_vtbl) == 0x20, "hkpCollisionFilter vtable");

struct hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter, public hkpShapeCollectionFilter, public hkpRayShapeCollectionFilter, public hkpRayCollidableFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCollisionFilter();               // slot 000
    virtual void init();                                // slot 003  signature unknown

    // flat union member was: const hkpCollisionFilter_vtbl* vtbl;          // classhdr: vtable access

    uint32_t prepad[2];                       // 30
    uint32_t type;                            // 38
    uint32_t postpad[3];                      // 3C
};

static_assert(sizeof(hkpCollisionFilter) == 0x48, "hkpCollisionFilter layout");
static_assert(offsetof(hkpCollisionFilter, memSizeAndFlags) == 0x08, "hkpCollisionFilter layout");
static_assert(offsetof(hkpCollisionFilter, referenceCount) == 0x0A, "hkpCollisionFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpCollisionFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpCollisionFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpCollisionFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpCollisionFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpCollisionFilter, prepad) == 0x30, "hkpCollisionFilter layout");
static_assert(offsetof(hkpCollisionFilter, type) == 0x38, "hkpCollisionFilter layout");
static_assert(offsetof(hkpCollisionFilter, postpad) == 0x3C, "hkpCollisionFilter layout");
