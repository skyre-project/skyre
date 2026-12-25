// hkpDefaultConvexListFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432615a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkpConvexListFilter at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkpConvexListFilter=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkpConvexListFilter.h"

struct hkpDefaultConvexListFilter;

struct hkpDefaultConvexListFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpDefaultConvexListFilter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpDefaultConvexListFilter* self);
    /* 002 */ void (*calcContentStatistics)(hkpDefaultConvexListFilter* self, void* collector, void* class_);
    /* 003 */ void* getConvexListCollisionType;  // src: HAVOK_SDK
};
static_assert(sizeof(hkpDefaultConvexListFilter_vtbl) == 0x20, "hkpDefaultConvexListFilter vtable");

struct hkpDefaultConvexListFilter : public hkpConvexListFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpDefaultConvexListFilter();       // slot 000
    virtual void getConvexListCollisionType() override; // slot 003  retail: sub_140b3cd80

    // flat union member was: const hkpDefaultConvexListFilter_vtbl* vtbl;  // classhdr: vtable access

};

static_assert(sizeof(hkpDefaultConvexListFilter) == 0x10, "hkpDefaultConvexListFilter layout");
static_assert(offsetof(hkpDefaultConvexListFilter, memSizeAndFlags) == 0x08, "hkpDefaultConvexListFilter layout");
static_assert(offsetof(hkpDefaultConvexListFilter, referenceCount) == 0x0A, "hkpDefaultConvexListFilter layout");
