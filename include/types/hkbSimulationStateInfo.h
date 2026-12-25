// hkbSimulationStateInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143339790), bases from its RTTI.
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

struct hkbSimulationStateInfo;

struct hkbSimulationStateInfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSimulationStateInfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSimulationStateInfo* self);
    /* 002 */ void (*calcContentStatistics)(hkbSimulationStateInfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkbSimulationStateInfo_vtbl) == 0x18, "hkbSimulationStateInfo vtable");

struct hkbSimulationStateInfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSimulationStateInfo();           // slot 000

    // flat union member was: const hkbSimulationStateInfo_vtbl* vtbl;      // classhdr: vtable access

    uint8_t simulationState;                  // 10
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(hkbSimulationStateInfo) == 0x18, "hkbSimulationStateInfo layout");
static_assert(offsetof(hkbSimulationStateInfo, memSizeAndFlags) == 0x08, "hkbSimulationStateInfo layout");
static_assert(offsetof(hkbSimulationStateInfo, referenceCount) == 0x0A, "hkbSimulationStateInfo layout");
static_assert(offsetof(hkbSimulationStateInfo, simulationState) == 0x10, "hkbSimulationStateInfo layout");
