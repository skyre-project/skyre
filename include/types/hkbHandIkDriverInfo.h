// hkbHandIkDriverInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325c580), bases from its RTTI.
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

struct hkbHandIkDriverInfoHand;
struct hkbHandIkDriverInfo;

struct hkbHandIkDriverInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbHandIkDriverInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbHandIkDriverInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbHandIkDriverInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbHandIkDriverInfo_vtbl) == 0x18, "hkbHandIkDriverInfo vtable");

struct hkbHandIkDriverInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbHandIkDriverInfo();              // slot 000

    // flat union member was: const hkbHandIkDriverInfo_vtbl* vtbl;         // classhdr: vtable access

    clib::hkArrayOf<hkbHandIkDriverInfoHand> hands; // 10
    int8_t fadeInOutCurve;                    // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkbHandIkDriverInfo) == 0x28, "hkbHandIkDriverInfo layout");
static_assert(offsetof(hkbHandIkDriverInfo, memSizeAndFlags) == 0x08, "hkbHandIkDriverInfo layout");
static_assert(offsetof(hkbHandIkDriverInfo, referenceCount) == 0x0A, "hkbHandIkDriverInfo layout");
static_assert(offsetof(hkbHandIkDriverInfo, hands) == 0x10, "hkbHandIkDriverInfo layout");
static_assert(offsetof(hkbHandIkDriverInfo, fadeInOutCurve) == 0x20, "hkbHandIkDriverInfo layout");
