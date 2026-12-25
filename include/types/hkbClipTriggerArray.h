// hkbClipTriggerArray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ce60), bases from its RTTI.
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

struct hkbClipTrigger;
struct hkbClipTriggerArray;

struct hkbClipTriggerArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbClipTriggerArray* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbClipTriggerArray* self);
    /* 002 */ void (*calcContentStatistics)(hkbClipTriggerArray* self, void* collector, void* class_);
};
static_assert(sizeof(hkbClipTriggerArray_vtbl) == 0x18, "hkbClipTriggerArray vtable");

struct hkbClipTriggerArray : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbClipTriggerArray();              // slot 000

    // flat union member was: const hkbClipTriggerArray_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<hkbClipTrigger> triggers; // 10
};

static_assert(sizeof(hkbClipTriggerArray) == 0x20, "hkbClipTriggerArray layout");
static_assert(offsetof(hkbClipTriggerArray, memSizeAndFlags) == 0x08, "hkbClipTriggerArray layout");
static_assert(offsetof(hkbClipTriggerArray, referenceCount) == 0x0A, "hkbClipTriggerArray layout");
static_assert(offsetof(hkbClipTriggerArray, triggers) == 0x10, "hkbClipTriggerArray layout");
