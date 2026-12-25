// hkbBehaviorGraphInternalStateInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339910), bases from its RTTI.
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
struct hkbBehaviorGraphInternalState;
struct hkbBehaviorGraphInternalStateInfo;

struct hkbBehaviorGraphInternalStateInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorGraphInternalStateInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorGraphInternalStateInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorGraphInternalStateInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorGraphInternalStateInfo_vtbl) == 0x18, "hkbBehaviorGraphInternalStateInfo vtable");

struct hkbBehaviorGraphInternalStateInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorGraphInternalStateInfo(); // slot 000

    // flat union member was: const hkbBehaviorGraphInternalStateInfo_vtbl* vtbl; // classhdr: vtable access

    uint64_t characterId;                     // 10
    hkbBehaviorGraphInternalState* internalState; // 18
    clib::hkArrayOf<hkbAuxiliaryNodeInfo*> auxiliaryNodeInfo; // 20
    clib::hkArrayOf<int16_t> activeEventIds;  // 30
    clib::hkArrayOf<int16_t> activeVariableIds; // 40
};

static_assert(sizeof(hkbBehaviorGraphInternalStateInfo) == 0x50, "hkbBehaviorGraphInternalStateInfo layout");
static_assert(offsetof(hkbBehaviorGraphInternalStateInfo, memSizeAndFlags) == 0x08, "hkbBehaviorGraphInternalStateInfo layout");
static_assert(offsetof(hkbBehaviorGraphInternalStateInfo, referenceCount) == 0x0A, "hkbBehaviorGraphInternalStateInfo layout");
static_assert(offsetof(hkbBehaviorGraphInternalStateInfo, characterId) == 0x10, "hkbBehaviorGraphInternalStateInfo layout");
static_assert(offsetof(hkbBehaviorGraphInternalStateInfo, internalState) == 0x18, "hkbBehaviorGraphInternalStateInfo layout");
static_assert(offsetof(hkbBehaviorGraphInternalStateInfo, auxiliaryNodeInfo) == 0x20, "hkbBehaviorGraphInternalStateInfo layout");
static_assert(offsetof(hkbBehaviorGraphInternalStateInfo, activeEventIds) == 0x30, "hkbBehaviorGraphInternalStateInfo layout");
static_assert(offsetof(hkbBehaviorGraphInternalStateInfo, activeVariableIds) == 0x40, "hkbBehaviorGraphInternalStateInfo layout");
