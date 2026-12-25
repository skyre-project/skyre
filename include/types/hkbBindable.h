// hkbBindable -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f7f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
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
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkbVariableBindingSet;
struct hkbBindable;

struct hkbBindable_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBindable* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBindable* self);
    /* 002 */ void (*calcContentStatistics)(hkbBindable* self, void* collector, void* class_);
    /* 003 */ void* collectBindables;  // src: LE_MAP
};
static_assert(sizeof(hkbBindable_vtbl) == 0x20, "hkbBindable vtable");

struct hkbBindable : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBindable();                      // slot 000
    virtual void collectBindables();                    // slot 003  signature unknown

    // flat union member was: const hkbBindable_vtbl* vtbl;                 // classhdr: vtable access

    hkbVariableBindingSet* variableBindingSet; // 10
    clib::hkArrayOf<void> cachedBindables;    // 18
    bool areBindablesCached;                  // 28
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(hkbBindable) == 0x30, "hkbBindable layout");
static_assert(offsetof(hkbBindable, memSizeAndFlags) == 0x08, "hkbBindable layout");
static_assert(offsetof(hkbBindable, referenceCount) == 0x0A, "hkbBindable layout");
static_assert(offsetof(hkbBindable, variableBindingSet) == 0x10, "hkbBindable layout");
static_assert(offsetof(hkbBindable, cachedBindables) == 0x18, "hkbBindable layout");
static_assert(offsetof(hkbBindable, areBindablesCached) == 0x28, "hkbBindable layout");
