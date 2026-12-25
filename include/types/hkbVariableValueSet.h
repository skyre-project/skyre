// hkbVariableValueSet -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260a80), bases from its RTTI.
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

struct hkReferencedObject;
struct hkbVariableValue;
struct hkbVariableValueSet;

struct hkbVariableValueSet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbVariableValueSet* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbVariableValueSet* self);
    /* 002 */ void (*calcContentStatistics)(hkbVariableValueSet* self, void* collector, void* class_);
};
static_assert(sizeof(hkbVariableValueSet_vtbl) == 0x18, "hkbVariableValueSet vtable");

struct hkbVariableValueSet : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbVariableValueSet();              // slot 000

    // flat union member was: const hkbVariableValueSet_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<hkbVariableValue> wordVariableValues; // 10
    clib::hkArrayOf<clib::hkVector4f> quadVariableValues; // 20
    clib::hkArrayOf<hkReferencedObject*> variantVariableValues; // 30
};

static_assert(sizeof(hkbVariableValueSet) == 0x40, "hkbVariableValueSet layout");
static_assert(offsetof(hkbVariableValueSet, memSizeAndFlags) == 0x08, "hkbVariableValueSet layout");
static_assert(offsetof(hkbVariableValueSet, referenceCount) == 0x0A, "hkbVariableValueSet layout");
static_assert(offsetof(hkbVariableValueSet, wordVariableValues) == 0x10, "hkbVariableValueSet layout");
static_assert(offsetof(hkbVariableValueSet, quadVariableValues) == 0x20, "hkbVariableValueSet layout");
static_assert(offsetof(hkbVariableValueSet, variantVariableValues) == 0x30, "hkbVariableValueSet layout");
