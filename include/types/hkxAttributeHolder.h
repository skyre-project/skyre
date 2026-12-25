// hkxAttributeHolder -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271de0), bases from its RTTI.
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

struct hkxAttributeGroup;
struct hkxAttributeHolder;

struct hkxAttributeHolder_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxAttributeHolder* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxAttributeHolder* self);
    /* 002 */ void (*calcContentStatistics)(hkxAttributeHolder* self, void* collector, void* class_);
};
static_assert(sizeof(hkxAttributeHolder_vtbl) == 0x18, "hkxAttributeHolder vtable");

struct hkxAttributeHolder : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxAttributeHolder();               // slot 000

    // flat union member was: const hkxAttributeHolder_vtbl* vtbl;          // classhdr: vtable access

    clib::hkArrayOf<hkxAttributeGroup> attributeGroups; // 10
};

static_assert(sizeof(hkxAttributeHolder) == 0x20, "hkxAttributeHolder layout");
static_assert(offsetof(hkxAttributeHolder, memSizeAndFlags) == 0x08, "hkxAttributeHolder layout");
static_assert(offsetof(hkxAttributeHolder, referenceCount) == 0x0A, "hkxAttributeHolder layout");
static_assert(offsetof(hkxAttributeHolder, attributeGroups) == 0x10, "hkxAttributeHolder layout");
