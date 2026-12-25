// hkbVariableBindingSet -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260960), bases from its RTTI.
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

struct hkbVariableBindingSetBinding;
struct hkbVariableBindingSet;

struct hkbVariableBindingSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbVariableBindingSet* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbVariableBindingSet* self);
    /* 002 */ void (*calcContentStatistics)(hkbVariableBindingSet* self, void* collector, void* class_);
};
static_assert(sizeof(hkbVariableBindingSet_vtbl) == 0x18, "hkbVariableBindingSet vtable");

struct hkbVariableBindingSet : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbVariableBindingSet();            // slot 000

    // flat union member was: const hkbVariableBindingSet_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<hkbVariableBindingSetBinding> bindings; // 10
    int32_t indexOfBindingToEnable;           // 20
    bool hasOutputBinding;                    // 24
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(hkbVariableBindingSet) == 0x28, "hkbVariableBindingSet layout");
static_assert(offsetof(hkbVariableBindingSet, memSizeAndFlags) == 0x08, "hkbVariableBindingSet layout");
static_assert(offsetof(hkbVariableBindingSet, referenceCount) == 0x0A, "hkbVariableBindingSet layout");
static_assert(offsetof(hkbVariableBindingSet, bindings) == 0x10, "hkbVariableBindingSet layout");
static_assert(offsetof(hkbVariableBindingSet, indexOfBindingToEnable) == 0x20, "hkbVariableBindingSet layout");
static_assert(offsetof(hkbVariableBindingSet, hasOutputBinding) == 0x24, "hkbVariableBindingSet layout");
