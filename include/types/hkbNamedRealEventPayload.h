// hkbNamedRealEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c9c0), bases from its RTTI.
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

struct hkbNamedRealEventPayload;

struct hkbNamedRealEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbNamedRealEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbNamedRealEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbNamedRealEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbNamedRealEventPayload_vtbl) == 0x18, "hkbNamedRealEventPayload vtable");

struct hkbNamedRealEventPayload : public hkbNamedEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbNamedRealEventPayload();         // slot 000

    // flat union member was: const hkbNamedRealEventPayload_vtbl* vtbl;    // classhdr: vtable access

    float data;                               // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkbNamedRealEventPayload) == 0x20, "hkbNamedRealEventPayload layout");
static_assert(offsetof(hkbNamedRealEventPayload, memSizeAndFlags) == 0x08, "hkbNamedRealEventPayload layout");
static_assert(offsetof(hkbNamedRealEventPayload, referenceCount) == 0x0A, "hkbNamedRealEventPayload layout");
static_assert(offsetof(hkbNamedRealEventPayload, name) == 0x10, "hkbNamedRealEventPayload layout");
static_assert(offsetof(hkbNamedRealEventPayload, data) == 0x18, "hkbNamedRealEventPayload layout");
