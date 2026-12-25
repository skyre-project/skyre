// hkpConstrainedSystemFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265860), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpCollisionFilter at 00, hkpConstraintListener at 48 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpCollisionFilter=0, hkpConstraintListener=48
// inherit.py: was __vftable_hkpCollidableCollidableFilter_ -> the vtable pointer of base hkpCollidableCollidableFilter at 10
// inherit.py: was __vftable_hkpConstraintListener_ -> the vtable pointer of base hkpConstraintListener at 48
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
#include "types/hkpConstraintListener.h"

struct hkpCollisionFilter;
struct hkpConstrainedSystemFilter;

struct hkpConstrainedSystemFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConstrainedSystemFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConstrainedSystemFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpConstrainedSystemFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(hkpConstrainedSystemFilter_vtbl) == 0x20, "hkpConstrainedSystemFilter vtable");

struct hkpConstrainedSystemFilter : public hkpCollisionFilter, public hkpConstraintListener {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConstrainedSystemFilter();       // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140b9c7a0

    // flat union member was: const hkpConstrainedSystemFilter_vtbl* vtbl;  // classhdr: vtable access

    hkpCollisionFilter* otherFilter;          // 50
};

static_assert(sizeof(hkpConstrainedSystemFilter) == 0x58, "hkpConstrainedSystemFilter layout");
static_assert(offsetof(hkpConstrainedSystemFilter, memSizeAndFlags) == 0x08, "hkpConstrainedSystemFilter layout");
static_assert(offsetof(hkpConstrainedSystemFilter, referenceCount) == 0x0A, "hkpConstrainedSystemFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpConstrainedSystemFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpConstrainedSystemFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpConstrainedSystemFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpConstrainedSystemFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpConstrainedSystemFilter, prepad) == 0x30, "hkpConstrainedSystemFilter layout");
static_assert(offsetof(hkpConstrainedSystemFilter, type) == 0x38, "hkpConstrainedSystemFilter layout");
static_assert(offsetof(hkpConstrainedSystemFilter, postpad) == 0x3C, "hkpConstrainedSystemFilter layout");
// inherit.py: base hkpConstraintListener at 0x48 (was offsetof(hkpConstrainedSystemFilter, __vftable_hkpConstraintListener_); `inherit.py verify` checks it)
static_assert(offsetof(hkpConstrainedSystemFilter, otherFilter) == 0x50, "hkpConstrainedSystemFilter layout");
