// hkbStateChooser -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ff00), bases from its RTTI.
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

struct hkbStateChooser;

struct hkbStateChooser_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStateChooser* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStateChooser* self);
    /* 002 */ void (*calcContentStatistics)(hkbStateChooser* self, void* collector, void* class_);
    /* 003 */ void* chooseStateId;  // src: LE_MAP
};
static_assert(sizeof(hkbStateChooser_vtbl) == 0x20, "hkbStateChooser vtable");

struct hkbStateChooser : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStateChooser();                  // slot 000
    virtual void chooseStateId();                       // slot 003  signature unknown

    // flat union member was: const hkbStateChooser_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkbStateChooser) == 0x10, "hkbStateChooser layout");
static_assert(offsetof(hkbStateChooser, memSizeAndFlags) == 0x08, "hkbStateChooser layout");
static_assert(offsetof(hkbStateChooser, referenceCount) == 0x0A, "hkbStateChooser layout");
