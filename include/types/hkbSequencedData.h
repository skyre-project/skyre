// hkbSequencedData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fb70), bases from its RTTI.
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

struct hkbSequencedData;

struct hkbSequencedData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSequencedData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSequencedData* self);
    /* 002 */ void (*calcContentStatistics)(hkbSequencedData* self, void* collector, void* class_);
    /* 003 */ void* update;  // src: LE_MAP
};
static_assert(sizeof(hkbSequencedData_vtbl) == 0x20, "hkbSequencedData vtable");

struct hkbSequencedData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSequencedData();                 // slot 000
    virtual void update();                              // slot 003  signature unknown

    // flat union member was: const hkbSequencedData_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkbSequencedData) == 0x10, "hkbSequencedData layout");
static_assert(offsetof(hkbSequencedData, memSizeAndFlags) == 0x08, "hkbSequencedData layout");
static_assert(offsetof(hkbSequencedData, referenceCount) == 0x0A, "hkbSequencedData layout");
