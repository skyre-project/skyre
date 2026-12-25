// hkpRayCollidableFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261890), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpRayCollidableFilter;

struct hkpRayCollidableFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpRayCollidableFilter* self, unsigned int flags);
    /* 001 */ bool (*isCollisionEnabled)(hkpRayCollidableFilter* self, void* input, void* collidable);
};
static_assert(sizeof(hkpRayCollidableFilter_vtbl) == 0x10, "hkpRayCollidableFilter vtable");

struct hkpRayCollidableFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpRayCollidableFilter();           // slot 000
    virtual bool isCollisionEnabled(void* input, void* collidable); // slot 001

    // flat union member was: const hkpRayCollidableFilter_vtbl* vtbl;      // classhdr: vtable access

};

static_assert(sizeof(hkpRayCollidableFilter) == 0x8, "hkpRayCollidableFilter layout");
