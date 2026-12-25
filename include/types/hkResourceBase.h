// hkResourceBase -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261040), bases from its RTTI.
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

struct hkStringBuf;
struct hkResourceBase;

struct hkResourceBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkResourceBase* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkResourceBase* self);
    /* 002 */ void (*calcContentStatistics)(hkResourceBase* self, void* collector, void* class_);
    /* 003 */ int32_t (*getType)(hkResourceBase* self);
    /* 004 */ const char* (*getName)(hkResourceBase* self, hkStringBuf* buffer);
};
static_assert(sizeof(hkResourceBase_vtbl) == 0x28, "hkResourceBase vtable");

struct hkResourceBase : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkResourceBase();                   // slot 000
    virtual int32_t getType();                          // slot 003
    virtual const char* getName(hkStringBuf* buffer);   // slot 004

    // flat union member was: const hkResourceBase_vtbl* vtbl;              // classhdr: vtable access

};

static_assert(sizeof(hkResourceBase) == 0x10, "hkResourceBase layout");
static_assert(offsetof(hkResourceBase, memSizeAndFlags) == 0x08, "hkResourceBase layout");
static_assert(offsetof(hkResourceBase, referenceCount) == 0x0A, "hkResourceBase layout");
