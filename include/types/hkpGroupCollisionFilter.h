// hkpGroupCollisionFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266450), bases from its RTTI.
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

struct hkpGroupCollisionFilter;

struct hkpGroupCollisionFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpGroupCollisionFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpGroupCollisionFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpGroupCollisionFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(hkpGroupCollisionFilter_vtbl) == 0x20, "hkpGroupCollisionFilter vtable");

struct hkpGroupCollisionFilter : public hkpCollisionFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpGroupCollisionFilter();          // slot 000

    // flat union member was: const hkpGroupCollisionFilter_vtbl* vtbl;     // classhdr: vtable access

    bool noGroupCollisionEnabled;             // 48
    unsigned char _pad_49[0x3];
    uint32_t collisionGroups[32];             // 4C
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(hkpGroupCollisionFilter) == 0xD0, "hkpGroupCollisionFilter layout");
static_assert(offsetof(hkpGroupCollisionFilter, memSizeAndFlags) == 0x08, "hkpGroupCollisionFilter layout");
static_assert(offsetof(hkpGroupCollisionFilter, referenceCount) == 0x0A, "hkpGroupCollisionFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpGroupCollisionFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpGroupCollisionFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpGroupCollisionFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpGroupCollisionFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpGroupCollisionFilter, prepad) == 0x30, "hkpGroupCollisionFilter layout");
static_assert(offsetof(hkpGroupCollisionFilter, type) == 0x38, "hkpGroupCollisionFilter layout");
static_assert(offsetof(hkpGroupCollisionFilter, postpad) == 0x3C, "hkpGroupCollisionFilter layout");
static_assert(offsetof(hkpGroupCollisionFilter, noGroupCollisionEnabled) == 0x48, "hkpGroupCollisionFilter layout");
static_assert(offsetof(hkpGroupCollisionFilter, collisionGroups) == 0x4C, "hkpGroupCollisionFilter layout");
