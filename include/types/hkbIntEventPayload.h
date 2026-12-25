// hkbIntEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c840), bases from its RTTI.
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

struct hkbIntEventPayload;

struct hkbIntEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbIntEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbIntEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbIntEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbIntEventPayload_vtbl) == 0x18, "hkbIntEventPayload vtable");

struct hkbIntEventPayload : public hkbEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbIntEventPayload();               // slot 000

    // flat union member was: const hkbIntEventPayload_vtbl* vtbl;          // classhdr: vtable access

    int32_t data;                             // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkbIntEventPayload) == 0x18, "hkbIntEventPayload layout");
static_assert(offsetof(hkbIntEventPayload, memSizeAndFlags) == 0x08, "hkbIntEventPayload layout");
static_assert(offsetof(hkbIntEventPayload, referenceCount) == 0x0A, "hkbIntEventPayload layout");
static_assert(offsetof(hkbIntEventPayload, data) == 0x10, "hkbIntEventPayload layout");
