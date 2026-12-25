// hkbRealEventPayload -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c7c0), bases from its RTTI.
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

struct hkbRealEventPayload;

struct hkbRealEventPayload_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbRealEventPayload* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbRealEventPayload* self);
    /* 002 */ void (*calcContentStatistics)(hkbRealEventPayload* self, void* collector, void* class_);
};
static_assert(sizeof(hkbRealEventPayload_vtbl) == 0x18, "hkbRealEventPayload vtable");

struct hkbRealEventPayload : public hkbEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbRealEventPayload();              // slot 000

    // flat union member was: const hkbRealEventPayload_vtbl* vtbl;         // classhdr: vtable access

    float data;                               // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkbRealEventPayload) == 0x18, "hkbRealEventPayload layout");
static_assert(offsetof(hkbRealEventPayload, memSizeAndFlags) == 0x08, "hkbRealEventPayload layout");
static_assert(offsetof(hkbRealEventPayload, referenceCount) == 0x0A, "hkbRealEventPayload layout");
static_assert(offsetof(hkbRealEventPayload, data) == 0x10, "hkbRealEventPayload layout");
