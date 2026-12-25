// hkbEventRaisedInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339710), bases from its RTTI.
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

struct hkbEventRaisedInfo;

struct hkbEventRaisedInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbEventRaisedInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbEventRaisedInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbEventRaisedInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbEventRaisedInfo_vtbl) == 0x18, "hkbEventRaisedInfo vtable");

struct hkbEventRaisedInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbEventRaisedInfo();               // slot 000

    // flat union member was: const hkbEventRaisedInfo_vtbl* vtbl;          // classhdr: vtable access

    uint64_t characterId;                     // 10
    clib::hkStringPtr eventName;              // 18
    bool raisedBySdk;                         // 20
    unsigned char _pad_21[0x3];
    int32_t senderId;                         // 24
    int32_t padding;                          // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(hkbEventRaisedInfo) == 0x30, "hkbEventRaisedInfo layout");
static_assert(offsetof(hkbEventRaisedInfo, memSizeAndFlags) == 0x08, "hkbEventRaisedInfo layout");
static_assert(offsetof(hkbEventRaisedInfo, referenceCount) == 0x0A, "hkbEventRaisedInfo layout");
static_assert(offsetof(hkbEventRaisedInfo, characterId) == 0x10, "hkbEventRaisedInfo layout");
static_assert(offsetof(hkbEventRaisedInfo, eventName) == 0x18, "hkbEventRaisedInfo layout");
static_assert(offsetof(hkbEventRaisedInfo, raisedBySdk) == 0x20, "hkbEventRaisedInfo layout");
static_assert(offsetof(hkbEventRaisedInfo, senderId) == 0x24, "hkbEventRaisedInfo layout");
static_assert(offsetof(hkbEventRaisedInfo, padding) == 0x28, "hkbEventRaisedInfo layout");
