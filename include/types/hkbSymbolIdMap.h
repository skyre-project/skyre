// hkbSymbolIdMap -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkbSymbolIdMap;

struct hkbSymbolIdMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSymbolIdMap* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSymbolIdMap* self);
    /* 002 */ void (*calcContentStatistics)(hkbSymbolIdMap* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSymbolIdMap_vtbl) == 0x18, "hkbSymbolIdMap vtable");

struct hkbSymbolIdMap : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSymbolIdMap();                   // slot 000

    // flat union member was: const hkbSymbolIdMap_vtbl* vtbl;              // classhdr: vtable access

    clib::hkArrayOf<int> internalToExternalMap;  // 10  // src: HAVOK_SDK (hkbSymbolIdMap::m_internalToExternalMap)
    clib::hkMapOf externalToInternalMap;      // 20  // src: HAVOK_SDK (hkbSymbolIdMap::m_externalToInternalMap) (the keys are the numbers plus one)
};

static_assert(sizeof(hkbSymbolIdMap) == 0x30, "hkbSymbolIdMap layout");
static_assert(offsetof(hkbSymbolIdMap, memSizeAndFlags) == 0x08, "hkbSymbolIdMap layout");
static_assert(offsetof(hkbSymbolIdMap, referenceCount) == 0x0A, "hkbSymbolIdMap layout");
static_assert(offsetof(hkbSymbolIdMap, internalToExternalMap) == 0x10, "hkbSymbolIdMap layout");
static_assert(offsetof(hkbSymbolIdMap, externalToInternalMap) == 0x20, "hkbSymbolIdMap layout");
