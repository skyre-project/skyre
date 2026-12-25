// hkpRayShapeCollectionFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432624a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpRayShapeCollectionFilter;

struct hkpRayShapeCollectionFilter_vtbl {
    /* 000 */ void* isCollisionEnabled;  // src: HAVOK_SDK
    /* 001 */ void* (*__vecDelDtor)(hkpRayShapeCollectionFilter* self, unsigned int flags);
};
static_assert(sizeof(hkpRayShapeCollectionFilter_vtbl) == 0x10, "hkpRayShapeCollectionFilter vtable");

struct hkpRayShapeCollectionFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRayShapeCollectionFilter();      // slot 000
    virtual void* vecDelDtor_1(unsigned int flags);     // slot 001

    // flat union member was: const hkpRayShapeCollectionFilter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpRayShapeCollectionFilter) == 0x8, "hkpRayShapeCollectionFilter layout");
