// hkbEventPayloadList -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cb40), bases from its RTTI.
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

struct hkbEventPayload;
struct hkbEventPayloadList;

struct hkbEventPayloadList_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventPayloadList* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventPayloadList* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventPayloadList* self, void* collector, void* class_);
};
static_assert(sizeof(hkbEventPayloadList_vtbl) == 0x18, "hkbEventPayloadList vtable");

struct hkbEventPayloadList : public hkbEventPayload {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventPayloadList();              // slot 000

    // flat union member was: const hkbEventPayloadList_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<hkbEventPayload*> payloads; // 10
};

static_assert(sizeof(hkbEventPayloadList) == 0x20, "hkbEventPayloadList layout");
static_assert(offsetof(hkbEventPayloadList, memSizeAndFlags) == 0x08, "hkbEventPayloadList layout");
static_assert(offsetof(hkbEventPayloadList, referenceCount) == 0x0A, "hkbEventPayloadList layout");
static_assert(offsetof(hkbEventPayloadList, payloads) == 0x10, "hkbEventPayloadList layout");
