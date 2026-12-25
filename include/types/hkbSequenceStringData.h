// hkbSequenceStringData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325faf0), bases from its RTTI.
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

struct hkbSequenceStringData;

struct hkbSequenceStringData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSequenceStringData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSequenceStringData* self);
    /* 002 */ void (*calcContentStatistics)(hkbSequenceStringData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSequenceStringData_vtbl) == 0x18, "hkbSequenceStringData vtable");

struct hkbSequenceStringData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSequenceStringData();            // slot 000

    // flat union member was: const hkbSequenceStringData_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<clib::hkStringPtr> eventNames; // 10
    clib::hkArrayOf<clib::hkStringPtr> variableNames; // 20
};

static_assert(sizeof(hkbSequenceStringData) == 0x30, "hkbSequenceStringData layout");
static_assert(offsetof(hkbSequenceStringData, memSizeAndFlags) == 0x08, "hkbSequenceStringData layout");
static_assert(offsetof(hkbSequenceStringData, referenceCount) == 0x0A, "hkbSequenceStringData layout");
static_assert(offsetof(hkbSequenceStringData, eventNames) == 0x10, "hkbSequenceStringData layout");
static_assert(offsetof(hkbSequenceStringData, variableNames) == 0x20, "hkbSequenceStringData layout");
