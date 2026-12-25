// hkResourceMap -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct hkResourceMap;

struct hkResourceMap_vtbl {
    /* 000 */ void* (*findObjectByName)(hkResourceMap* self, const char* objectName, void* klassOut);
    /* 001 */ void* (*__vecDelDtor)(hkResourceMap* self, unsigned int flags);
};
static_assert(sizeof(hkResourceMap_vtbl) == 0x10, "hkResourceMap vtable");

struct hkResourceMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkResourceMap();                    // slot 000
    virtual void* vecDelDtor_1(unsigned int flags);     // slot 001

    // flat union member was: const hkResourceMap_vtbl* vtbl;               // classhdr: vtable access

};

static_assert(sizeof(hkResourceMap) == 0x8, "hkResourceMap layout");
