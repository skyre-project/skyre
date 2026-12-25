// hkbNamedIntEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ca40), bases from its RTTI.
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

struct hkbNamedIntEventPayload;

struct hkbNamedIntEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbNamedIntEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbNamedIntEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbNamedIntEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbNamedIntEventPayload_vtbl) == 0x18, "hkbNamedIntEventPayload vtable");

struct hkbNamedIntEventPayload : public hkbNamedEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbNamedIntEventPayload();          // slot 000

    // flat union member was: const hkbNamedIntEventPayload_vtbl* vtbl;     // classhdr: vtable access

    int32_t data;                             // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkbNamedIntEventPayload) == 0x20, "hkbNamedIntEventPayload layout");
static_assert(offsetof(hkbNamedIntEventPayload, memSizeAndFlags) == 0x08, "hkbNamedIntEventPayload layout");
static_assert(offsetof(hkbNamedIntEventPayload, referenceCount) == 0x0A, "hkbNamedIntEventPayload layout");
static_assert(offsetof(hkbNamedIntEventPayload, name) == 0x10, "hkbNamedIntEventPayload layout");
static_assert(offsetof(hkbNamedIntEventPayload, data) == 0x18, "hkbNamedIntEventPayload layout");
