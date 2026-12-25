// hkPlatformObjectWriter::Cache -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkPlatformObjectWriter__Cache;

struct hkPlatformObjectWriter__Cache_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkPlatformObjectWriter__Cache* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkPlatformObjectWriter__Cache* self);
    /* 002 */ void (*calcContentStatistics)(hkPlatformObjectWriter__Cache* self, void* collector, void* class_);
};
static_assert(sizeof(hkPlatformObjectWriter__Cache_vtbl) == 0x18, "hkPlatformObjectWriter__Cache vtable");

struct hkPlatformObjectWriter__Cache : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkPlatformObjectWriter__Cache();    // slot 000

    // flat union member was: const hkPlatformObjectWriter__Cache_vtbl* vtbl; // classhdr: vtable access

    clib::hkMapOf platformClassFromHostClass; // 10
    clib::hkMapOf platformClassComputed;      // 20
    clib::hkArrayOf<void*> allocations;       // 30

    // ---- class methods ----
    SKD_METHOD void* Cache();                           // sub_140cb9e00
};

static_assert(sizeof(hkPlatformObjectWriter__Cache) == 0x40, "hkPlatformObjectWriter__Cache layout");
static_assert(offsetof(hkPlatformObjectWriter__Cache, memSizeAndFlags) == 0x08, "hkPlatformObjectWriter__Cache layout");
static_assert(offsetof(hkPlatformObjectWriter__Cache, referenceCount) == 0x0A, "hkPlatformObjectWriter__Cache layout");
static_assert(offsetof(hkPlatformObjectWriter__Cache, platformClassFromHostClass) == 0x10, "hkPlatformObjectWriter__Cache layout");
static_assert(offsetof(hkPlatformObjectWriter__Cache, platformClassComputed) == 0x20, "hkPlatformObjectWriter__Cache layout");
static_assert(offsetof(hkPlatformObjectWriter__Cache, allocations) == 0x30, "hkPlatformObjectWriter__Cache layout");
