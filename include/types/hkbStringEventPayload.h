// hkbStringEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c8c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbEventPayload at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbEventPayload=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbEventPayload.h"

struct hkbStringEventPayload;

struct hkbStringEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStringEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStringEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbStringEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbStringEventPayload_vtbl) == 0x18, "hkbStringEventPayload vtable");

struct hkbStringEventPayload : public hkbEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStringEventPayload();            // slot 000
    virtual void* getClassType() override;              // slot 001  retail: sub_140affc30

    // flat union member was: const hkbStringEventPayload_vtbl* vtbl;       // classhdr: vtable access

    clib::hkStringPtr data;                   // 10
};

static_assert(sizeof(hkbStringEventPayload) == 0x18, "hkbStringEventPayload layout");
static_assert(offsetof(hkbStringEventPayload, memSizeAndFlags) == 0x08, "hkbStringEventPayload layout");
static_assert(offsetof(hkbStringEventPayload, referenceCount) == 0x0A, "hkbStringEventPayload layout");
static_assert(offsetof(hkbStringEventPayload, data) == 0x10, "hkbStringEventPayload layout");
