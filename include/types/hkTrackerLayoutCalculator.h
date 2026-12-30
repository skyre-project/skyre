// hkTrackerLayoutCalculator -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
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

struct hkTrackerTypeTreeCache;
struct hkTrackerLayoutCalculator;

struct hkTrackerLayoutCalculator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkTrackerLayoutCalculator* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkTrackerLayoutCalculator* self);
    /* 002 */ void (*calcContentStatistics)(hkTrackerLayoutCalculator* self, void* collector, void* class_);
};
static_assert(sizeof(hkTrackerLayoutCalculator_vtbl) == 0x18, "hkTrackerLayoutCalculator vtable");

struct hkTrackerLayoutCalculator : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkTrackerLayoutCalculator();        // slot 000

    // flat union member was: const hkTrackerLayoutCalculator_vtbl* vtbl;   // classhdr: vtable access

    clib::hkMapOf layoutMap;                  // 10
    clib::hkMapOf reportedType;               // 20
    hkTrackerTypeTreeCache* typeCache;        // 30
    unsigned char handlers[0x18];                      // 38
    clib::hkMapOf sizeMap;                    // 50

    // ---- class methods ----
    static SKD_METHOD uint32_t calcBasicAlignment(int typeCode /* src: GUESS (high) */); // sub_140ac3940
    static SKD_METHOD unsigned __int64 calcBasicSize(int typeCode /* src: GUESS (high) */); // sub_140ac39c0
};

static_assert(sizeof(hkTrackerLayoutCalculator) == 0x60, "hkTrackerLayoutCalculator layout");
static_assert(offsetof(hkTrackerLayoutCalculator, memSizeAndFlags) == 0x08, "hkTrackerLayoutCalculator layout");
static_assert(offsetof(hkTrackerLayoutCalculator, referenceCount) == 0x0A, "hkTrackerLayoutCalculator layout");
static_assert(offsetof(hkTrackerLayoutCalculator, layoutMap) == 0x10, "hkTrackerLayoutCalculator layout");
static_assert(offsetof(hkTrackerLayoutCalculator, reportedType) == 0x20, "hkTrackerLayoutCalculator layout");
static_assert(offsetof(hkTrackerLayoutCalculator, typeCache) == 0x30, "hkTrackerLayoutCalculator layout");
static_assert(offsetof(hkTrackerLayoutCalculator, handlers) == 0x38, "hkTrackerLayoutCalculator layout");
static_assert(offsetof(hkTrackerLayoutCalculator, sizeMap) == 0x50, "hkTrackerLayoutCalculator layout");
