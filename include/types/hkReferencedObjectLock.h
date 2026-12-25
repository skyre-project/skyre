// hkReferencedObjectLock -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkReferencedObjectLock;

struct hkReferencedObjectLock_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkReferencedObjectLock* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkReferencedObjectLock* self);
    /* 002 */ void (*calcContentStatistics)(hkReferencedObjectLock* self, void* collector, void* class_);
};
static_assert(sizeof(hkReferencedObjectLock_vtbl) == 0x18, "hkReferencedObjectLock vtable");

struct hkReferencedObjectLock : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkReferencedObjectLock();           // slot 000

    // flat union member was: const hkReferencedObjectLock_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkReferencedObjectLock) == 0x10, "hkReferencedObjectLock layout");
static_assert(offsetof(hkReferencedObjectLock, memSizeAndFlags) == 0x08, "hkReferencedObjectLock layout");
static_assert(offsetof(hkReferencedObjectLock, referenceCount) == 0x0A, "hkReferencedObjectLock layout");
