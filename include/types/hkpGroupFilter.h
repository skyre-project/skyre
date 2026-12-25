// hkpGroupFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261620), bases from its RTTI.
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

struct hkpGroupFilter;

struct hkpGroupFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpGroupFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpGroupFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpGroupFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
    /* 004 */ void* dummyUnused;  // src: LE_MAP
};
static_assert(sizeof(hkpGroupFilter_vtbl) == 0x28, "hkpGroupFilter vtable");

struct hkpGroupFilter : public hkpCollisionFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpGroupFilter();                   // slot 000
    virtual void dummyUnused();                         // slot 004  signature unknown

    // flat union member was: const hkpGroupFilter_vtbl* vtbl;              // classhdr: vtable access

    int32_t nextFreeSystemGroup;              // 48
    uint32_t collisionLookupTable[32];        // 4C
    unsigned char _pad_CC[0x4];
    clib::hkVector4f pad256[4];               // D0
};

static_assert(sizeof(hkpGroupFilter) == 0x110, "hkpGroupFilter layout");
static_assert(offsetof(hkpGroupFilter, memSizeAndFlags) == 0x08, "hkpGroupFilter layout");
static_assert(offsetof(hkpGroupFilter, referenceCount) == 0x0A, "hkpGroupFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(hkpGroupFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(hkpGroupFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(hkpGroupFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(hkpGroupFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(hkpGroupFilter, prepad) == 0x30, "hkpGroupFilter layout");
static_assert(offsetof(hkpGroupFilter, type) == 0x38, "hkpGroupFilter layout");
static_assert(offsetof(hkpGroupFilter, postpad) == 0x3C, "hkpGroupFilter layout");
static_assert(offsetof(hkpGroupFilter, nextFreeSystemGroup) == 0x48, "hkpGroupFilter layout");
static_assert(offsetof(hkpGroupFilter, collisionLookupTable) == 0x4C, "hkpGroupFilter layout");
static_assert(offsetof(hkpGroupFilter, pad256) == 0xD0, "hkpGroupFilter layout");
