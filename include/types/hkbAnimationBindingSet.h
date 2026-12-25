// hkbAnimationBindingSet -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/hkReferencedObject.h"

struct hkbAnimationBindingSet;

struct hkbAnimationBindingSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAnimationBindingSet* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAnimationBindingSet* self);
    /* 002 */ void (*calcContentStatistics)(hkbAnimationBindingSet* self, void* collector, void* class_);
};
static_assert(sizeof(hkbAnimationBindingSet_vtbl) == 0x18, "hkbAnimationBindingSet vtable");

struct hkbAnimationBindingSet : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAnimationBindingSet();           // slot 000

    // flat union member was: const hkbAnimationBindingSet_vtbl* vtbl;      // classhdr: vtable access

    clib::hkArray bindings;                   // 10  hkArray<hkbAnimationBindingWithTriggers*>
    clib::hkArray assetBundles;               // 20  hkArray<hkRefPtr<hkbAssetBundle>>
};

static_assert(sizeof(hkbAnimationBindingSet) == 0x30, "hkbAnimationBindingSet layout");
static_assert(offsetof(hkbAnimationBindingSet, memSizeAndFlags) == 0x08, "hkbAnimationBindingSet layout");
static_assert(offsetof(hkbAnimationBindingSet, referenceCount) == 0x0A, "hkbAnimationBindingSet layout");
static_assert(offsetof(hkbAnimationBindingSet, bindings) == 0x10, "hkbAnimationBindingSet layout");
static_assert(offsetof(hkbAnimationBindingSet, assetBundles) == 0x20, "hkbAnimationBindingSet layout");
