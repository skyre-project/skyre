// hkbNamedEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c940), bases from its RTTI.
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

struct hkbNamedEventPayload;

struct hkbNamedEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbNamedEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbNamedEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbNamedEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbNamedEventPayload_vtbl) == 0x18, "hkbNamedEventPayload vtable");

struct hkbNamedEventPayload : public hkbEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbNamedEventPayload();             // slot 000

    // flat union member was: const hkbNamedEventPayload_vtbl* vtbl;        // classhdr: vtable access

    clib::hkStringPtr name;                   // 10
};

static_assert(sizeof(hkbNamedEventPayload) == 0x18, "hkbNamedEventPayload layout");
static_assert(offsetof(hkbNamedEventPayload, memSizeAndFlags) == 0x08, "hkbNamedEventPayload layout");
static_assert(offsetof(hkbNamedEventPayload, referenceCount) == 0x0A, "hkbNamedEventPayload layout");
static_assert(offsetof(hkbNamedEventPayload, name) == 0x10, "hkbNamedEventPayload layout");
