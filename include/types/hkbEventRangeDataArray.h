// hkbEventRangeDataArray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e280), bases from its RTTI.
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

struct hkbEventRangeData;
struct hkbEventRangeDataArray;

struct hkbEventRangeDataArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventRangeDataArray* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventRangeDataArray* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventRangeDataArray* self, void* collector, void* class_);
};
static_assert(sizeof(hkbEventRangeDataArray_vtbl) == 0x18, "hkbEventRangeDataArray vtable");

struct hkbEventRangeDataArray : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventRangeDataArray();           // slot 000

    // flat union member was: const hkbEventRangeDataArray_vtbl* vtbl;      // classhdr: vtable access

    clib::hkArrayOf<hkbEventRangeData> eventData; // 10
};

static_assert(sizeof(hkbEventRangeDataArray) == 0x20, "hkbEventRangeDataArray layout");
static_assert(offsetof(hkbEventRangeDataArray, memSizeAndFlags) == 0x08, "hkbEventRangeDataArray layout");
static_assert(offsetof(hkbEventRangeDataArray, referenceCount) == 0x0A, "hkbEventRangeDataArray layout");
static_assert(offsetof(hkbEventRangeDataArray, eventData) == 0x10, "hkbEventRangeDataArray layout");
