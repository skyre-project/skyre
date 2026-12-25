// hkpCollidableCollidableFilter -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432617a0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkpCollidableCollidableFilter;

struct hkpCollidableCollidableFilter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCollidableCollidableFilter* self, unsigned int flags);
    /* 001 */ bool (*isCollisionEnabled)(hkpCollidableCollidableFilter* self, void* collidableA, void* collidableB);
};
static_assert(sizeof(hkpCollidableCollidableFilter_vtbl) == 0x10, "hkpCollidableCollidableFilter vtable");

struct hkpCollidableCollidableFilter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCollidableCollidableFilter();    // slot 000
    virtual bool isCollisionEnabled(void* collidableA, void* collidableB); // slot 001

    // flat union member was: const hkpCollidableCollidableFilter_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpCollidableCollidableFilter) == 0x8, "hkpCollidableCollidableFilter layout");
