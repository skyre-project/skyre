// hkTrackerTypeTreeTextCache -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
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

struct hkTrackerTypeTreeTextCache;

struct hkTrackerTypeTreeTextCache_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerTypeTreeTextCache* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerTypeTreeTextCache* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerTypeTreeTextCache* self, void* collector, void* class_);
};
static_assert(sizeof(hkTrackerTypeTreeTextCache_vtbl) == 0x18, "hkTrackerTypeTreeTextCache vtable");

struct hkTrackerTypeTreeTextCache : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerTypeTreeTextCache();       // slot 000

    // flat union member was: const hkTrackerTypeTreeTextCache_vtbl* vtbl;  // classhdr: vtable access

    clib::hkArrayOf<char> typeNames;          // 10
    clib::hkMapOf map;                        // 20
};

static_assert(sizeof(hkTrackerTypeTreeTextCache) == 0x30, "hkTrackerTypeTreeTextCache layout");
static_assert(offsetof(hkTrackerTypeTreeTextCache, memSizeAndFlags) == 0x08, "hkTrackerTypeTreeTextCache layout");
static_assert(offsetof(hkTrackerTypeTreeTextCache, referenceCount) == 0x0A, "hkTrackerTypeTreeTextCache layout");
static_assert(offsetof(hkTrackerTypeTreeTextCache, typeNames) == 0x10, "hkTrackerTypeTreeTextCache layout");
static_assert(offsetof(hkTrackerTypeTreeTextCache, map) == 0x20, "hkTrackerTypeTreeTextCache layout");
