// hkbAuxiliaryNodeInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339890), bases from its RTTI.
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

struct hkbAuxiliaryNodeInfo;

struct hkbAuxiliaryNodeInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbAuxiliaryNodeInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbAuxiliaryNodeInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbAuxiliaryNodeInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbAuxiliaryNodeInfo_vtbl) == 0x18, "hkbAuxiliaryNodeInfo vtable");

struct hkbAuxiliaryNodeInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbAuxiliaryNodeInfo();             // slot 000

    // flat union member was: const hkbAuxiliaryNodeInfo_vtbl* vtbl;        // classhdr: vtable access

    uint8_t type;                             // 10
    uint8_t depth;                            // 11
    unsigned char _pad_12[0x6];
    clib::hkStringPtr referenceBehaviorName;  // 18
    clib::hkArrayOf<clib::hkStringPtr> selfTransitionNames; // 20
};

static_assert(sizeof(hkbAuxiliaryNodeInfo) == 0x30, "hkbAuxiliaryNodeInfo layout");
static_assert(offsetof(hkbAuxiliaryNodeInfo, memSizeAndFlags) == 0x08, "hkbAuxiliaryNodeInfo layout");
static_assert(offsetof(hkbAuxiliaryNodeInfo, referenceCount) == 0x0A, "hkbAuxiliaryNodeInfo layout");
static_assert(offsetof(hkbAuxiliaryNodeInfo, type) == 0x10, "hkbAuxiliaryNodeInfo layout");
static_assert(offsetof(hkbAuxiliaryNodeInfo, depth) == 0x11, "hkbAuxiliaryNodeInfo layout");
static_assert(offsetof(hkbAuxiliaryNodeInfo, referenceBehaviorName) == 0x18, "hkbAuxiliaryNodeInfo layout");
static_assert(offsetof(hkbAuxiliaryNodeInfo, selfTransitionNames) == 0x20, "hkbAuxiliaryNodeInfo layout");
