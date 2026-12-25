// hkContainerResourceMap -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkResourceMap at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkResourceMap=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkResourceMap.h"

struct hkContainerResourceMap;

struct hkContainerResourceMap_vtbl {
    /* 000 */ void* (*findObjectByName)(hkContainerResourceMap* self, const char* objectName, void* klassOut);
    /* 001 */ void* (*__vecDelDtor)(hkContainerResourceMap* self, unsigned int flags);
};
static_assert(sizeof(hkContainerResourceMap_vtbl) == 0x10, "hkContainerResourceMap vtable");

struct hkContainerResourceMap : public hkResourceMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkContainerResourceMap();           // slot 000
    virtual void* vecDelDtor_1(unsigned int flags) override; // slot 001  retail: sub_140b33e80

    // flat union member was: const hkContainerResourceMap_vtbl* vtbl;      // classhdr: vtable access

    unsigned char resources[0x18];                     // 08
};

static_assert(sizeof(hkContainerResourceMap) == 0x20, "hkContainerResourceMap layout");
static_assert(offsetof(hkContainerResourceMap, resources) == 0x08, "hkContainerResourceMap layout");
