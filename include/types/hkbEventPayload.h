// hkbEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c740), bases from its RTTI.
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

struct hkbEventPayload;

struct hkbEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbEventPayload_vtbl) == 0x18, "hkbEventPayload vtable");

struct hkbEventPayload : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventPayload();                  // slot 000

    // flat union member was: const hkbEventPayload_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkbEventPayload) == 0x10, "hkbEventPayload layout");
static_assert(offsetof(hkbEventPayload, memSizeAndFlags) == 0x08, "hkbEventPayload layout");
static_assert(offsetof(hkbEventPayload, referenceCount) == 0x0A, "hkbEventPayload layout");
