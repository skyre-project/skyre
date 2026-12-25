// ?A0x422024b4::NeverCollideFilter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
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
#include "types/hkpCollisionFilter.h"

struct _A0x422024b4__NeverCollideFilter;

struct _A0x422024b4__NeverCollideFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x422024b4__NeverCollideFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(_A0x422024b4__NeverCollideFilter* self);
    /* 002 */ void (*calcContentStatistics)(_A0x422024b4__NeverCollideFilter* self, void* collector, void* class_);
    /* 003 */ void* init;  // src: LE_MAP
};
static_assert(sizeof(_A0x422024b4__NeverCollideFilter_vtbl) == 0x20, "_A0x422024b4__NeverCollideFilter vtable");

struct _A0x422024b4__NeverCollideFilter : public hkpCollisionFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x422024b4__NeverCollideFilter(); // slot 000

    // flat union member was: const _A0x422024b4__NeverCollideFilter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x422024b4__NeverCollideFilter) == 0x48, "_A0x422024b4__NeverCollideFilter layout");
static_assert(offsetof(_A0x422024b4__NeverCollideFilter, memSizeAndFlags) == 0x08, "_A0x422024b4__NeverCollideFilter layout");
static_assert(offsetof(_A0x422024b4__NeverCollideFilter, referenceCount) == 0x0A, "_A0x422024b4__NeverCollideFilter layout");
// inherit.py: base hkpCollidableCollidableFilter at 0x10 (was offsetof(_A0x422024b4__NeverCollideFilter, __vftable_hkpCollidableCollidableFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpShapeCollectionFilter at 0x18 (was offsetof(_A0x422024b4__NeverCollideFilter, __vftable_hkpShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayShapeCollectionFilter at 0x20 (was offsetof(_A0x422024b4__NeverCollideFilter, __vftable_hkpRayShapeCollectionFilter_); `inherit.py verify` checks it)
// inherit.py: base hkpRayCollidableFilter at 0x28 (was offsetof(_A0x422024b4__NeverCollideFilter, __vftable_hkpRayCollidableFilter_); `inherit.py verify` checks it)
static_assert(offsetof(_A0x422024b4__NeverCollideFilter, prepad) == 0x30, "_A0x422024b4__NeverCollideFilter layout");
static_assert(offsetof(_A0x422024b4__NeverCollideFilter, type) == 0x38, "_A0x422024b4__NeverCollideFilter layout");
static_assert(offsetof(_A0x422024b4__NeverCollideFilter, postpad) == 0x3C, "_A0x422024b4__NeverCollideFilter layout");
