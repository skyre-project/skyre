// hkbNamedStringEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cac0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkbNamedEventPayload at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkbNamedEventPayload=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkbNamedEventPayload.h"

struct hkbNamedStringEventPayload;

struct hkbNamedStringEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbNamedStringEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbNamedStringEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbNamedStringEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbNamedStringEventPayload_vtbl) == 0x18, "hkbNamedStringEventPayload vtable");

struct hkbNamedStringEventPayload : public hkbNamedEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbNamedStringEventPayload();       // slot 000

    // flat union member was: const hkbNamedStringEventPayload_vtbl* vtbl;  // classhdr: vtable access

    clib::hkStringPtr data;                   // 18
};

static_assert(sizeof(hkbNamedStringEventPayload) == 0x20, "hkbNamedStringEventPayload layout");
static_assert(offsetof(hkbNamedStringEventPayload, memSizeAndFlags) == 0x08, "hkbNamedStringEventPayload layout");
static_assert(offsetof(hkbNamedStringEventPayload, referenceCount) == 0x0A, "hkbNamedStringEventPayload layout");
static_assert(offsetof(hkbNamedStringEventPayload, name) == 0x10, "hkbNamedStringEventPayload layout");
static_assert(offsetof(hkbNamedStringEventPayload, data) == 0x18, "hkbNamedStringEventPayload layout");
