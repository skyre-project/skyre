// hkpConvexListFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261840), bases from its RTTI.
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

struct hkpConvexListFilter;

struct hkpConvexListFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpConvexListFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpConvexListFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpConvexListFilter* self, void* collector, void* class_);
    /* 003 */ void* getConvexListCollisionType;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpConvexListFilter_vtbl) == 0x20, "hkpConvexListFilter vtable");

struct hkpConvexListFilter : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpConvexListFilter();              // slot 000
    virtual void getConvexListCollisionType();          // slot 003  signature unknown

    // flat union member was: const hkpConvexListFilter_vtbl* vtbl;         // classhdr: vtable access

};

static_assert(sizeof(hkpConvexListFilter) == 0x10, "hkpConvexListFilter layout");
static_assert(offsetof(hkpConvexListFilter, memSizeAndFlags) == 0x08, "hkpConvexListFilter layout");
static_assert(offsetof(hkpConvexListFilter, referenceCount) == 0x0A, "hkpConvexListFilter layout");
