// hkbBehaviorInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339610), bases from its RTTI.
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

struct hkbBehaviorGraphData;
struct hkbBehaviorInfoIdToNamePair;
struct hkbBehaviorInfo;

struct hkbBehaviorInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorInfo_vtbl) == 0x18, "hkbBehaviorInfo vtable");

struct hkbBehaviorInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorInfo();                  // slot 000

    // flat union member was: const hkbBehaviorInfo_vtbl* vtbl;             // classhdr: vtable access

    uint64_t characterId;                     // 10
    hkbBehaviorGraphData* data;               // 18
    clib::hkArrayOf<hkbBehaviorInfoIdToNamePair> idToNamePairs; // 20
};

static_assert(sizeof(hkbBehaviorInfo) == 0x30, "hkbBehaviorInfo layout");
static_assert(offsetof(hkbBehaviorInfo, memSizeAndFlags) == 0x08, "hkbBehaviorInfo layout");
static_assert(offsetof(hkbBehaviorInfo, referenceCount) == 0x0A, "hkbBehaviorInfo layout");
static_assert(offsetof(hkbBehaviorInfo, characterId) == 0x10, "hkbBehaviorInfo layout");
static_assert(offsetof(hkbBehaviorInfo, data) == 0x18, "hkbBehaviorInfo layout");
static_assert(offsetof(hkbBehaviorInfo, idToNamePairs) == 0x20, "hkbBehaviorInfo layout");
