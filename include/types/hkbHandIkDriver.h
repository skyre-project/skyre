// hkbHandIkDriver -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkbHandIkDriver;

struct hkbHandIkDriver_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbHandIkDriver* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbHandIkDriver* self);
    /* 002 */ void (*calcContentStatistics)(hkbHandIkDriver* self, void* collector, void* class_);
};
static_assert(sizeof(hkbHandIkDriver_vtbl) == 0x18, "hkbHandIkDriver vtable");

struct hkbHandIkDriver : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbHandIkDriver();                  // slot 000

    // flat union member was: const hkbHandIkDriver_vtbl* vtbl;             // classhdr: vtable access

};

static_assert(sizeof(hkbHandIkDriver) == 0x10, "hkbHandIkDriver layout");
static_assert(offsetof(hkbHandIkDriver, memSizeAndFlags) == 0x08, "hkbHandIkDriver layout");
static_assert(offsetof(hkbHandIkDriver, referenceCount) == 0x0A, "hkbHandIkDriver layout");
