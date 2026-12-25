// hkBaseObject -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ac80), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkBaseObject;

struct hkBaseObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkBaseObject* self, unsigned int flags);
};
static_assert(sizeof(hkBaseObject_vtbl) == 0x8, "hkBaseObject vtable");

struct hkBaseObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkBaseObject();                     // slot 000

    // flat union member was: const hkBaseObject_vtbl* vtbl;                // classhdr: vtable access

};

static_assert(sizeof(hkBaseObject) == 0x8, "hkBaseObject layout");
