// hkbCondition -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c3c0), bases from its RTTI.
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

struct hkbCondition;

struct hkbCondition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCondition* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCondition* self);
    /* 002 */ void (*calcContentStatistics)(hkbCondition* self, void* collector, void* class_);
    /* 003 */ void* isTrue;  // src: LE_MAP
};
static_assert(sizeof(hkbCondition_vtbl) == 0x20, "hkbCondition vtable");

struct hkbCondition : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCondition();                     // slot 000
    virtual void isTrue();                              // slot 003  signature unknown

    // flat union member was: const hkbCondition_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkbCondition) == 0x10, "hkbCondition layout");
static_assert(offsetof(hkbCondition, memSizeAndFlags) == 0x08, "hkbCondition layout");
static_assert(offsetof(hkbCondition, referenceCount) == 0x0A, "hkbCondition layout");
