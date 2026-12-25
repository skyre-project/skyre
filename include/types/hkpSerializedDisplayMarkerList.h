// hkpSerializedDisplayMarkerList -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143266380), bases from its RTTI.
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

struct hkpSerializedDisplayMarker;
struct hkpSerializedDisplayMarkerList;

struct hkpSerializedDisplayMarkerList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpSerializedDisplayMarkerList* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpSerializedDisplayMarkerList* self);
    /* 002 */ void (*calcContentStatistics)(hkpSerializedDisplayMarkerList* self, void* collector, void* class_);
};
static_assert(sizeof(hkpSerializedDisplayMarkerList_vtbl) == 0x18, "hkpSerializedDisplayMarkerList vtable");

struct hkpSerializedDisplayMarkerList : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpSerializedDisplayMarkerList();   // slot 000

    // flat union member was: const hkpSerializedDisplayMarkerList_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkpSerializedDisplayMarker*> markers; // 10
};

static_assert(sizeof(hkpSerializedDisplayMarkerList) == 0x20, "hkpSerializedDisplayMarkerList layout");
static_assert(offsetof(hkpSerializedDisplayMarkerList, memSizeAndFlags) == 0x08, "hkpSerializedDisplayMarkerList layout");
static_assert(offsetof(hkpSerializedDisplayMarkerList, referenceCount) == 0x0A, "hkpSerializedDisplayMarkerList layout");
static_assert(offsetof(hkpSerializedDisplayMarkerList, markers) == 0x10, "hkpSerializedDisplayMarkerList layout");
