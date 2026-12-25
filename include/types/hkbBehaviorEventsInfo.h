// hkbBehaviorEventsInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339690), bases from its RTTI.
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

struct hkbBehaviorEventsInfo;

struct hkbBehaviorEventsInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorEventsInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorEventsInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorEventsInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorEventsInfo_vtbl) == 0x18, "hkbBehaviorEventsInfo vtable");

struct hkbBehaviorEventsInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorEventsInfo();            // slot 000

    // flat union member was: const hkbBehaviorEventsInfo_vtbl* vtbl;       // classhdr: vtable access

    uint64_t characterId;                     // 10
    clib::hkArrayOf<int16_t> externalEventIds; // 18
    int32_t padding;                          // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(hkbBehaviorEventsInfo) == 0x30, "hkbBehaviorEventsInfo layout");
static_assert(offsetof(hkbBehaviorEventsInfo, memSizeAndFlags) == 0x08, "hkbBehaviorEventsInfo layout");
static_assert(offsetof(hkbBehaviorEventsInfo, referenceCount) == 0x0A, "hkbBehaviorEventsInfo layout");
static_assert(offsetof(hkbBehaviorEventsInfo, characterId) == 0x10, "hkbBehaviorEventsInfo layout");
static_assert(offsetof(hkbBehaviorEventsInfo, externalEventIds) == 0x18, "hkbBehaviorEventsInfo layout");
static_assert(offsetof(hkbBehaviorEventsInfo, padding) == 0x28, "hkbBehaviorEventsInfo layout");
