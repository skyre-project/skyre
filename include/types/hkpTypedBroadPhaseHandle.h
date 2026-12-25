// hkpTypedBroadPhaseHandle -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261550), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpBroadPhaseHandle=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpBroadPhaseHandle.h"


struct hkpTypedBroadPhaseHandle : public hkpBroadPhaseHandle {
    int8_t type;                              // 04
    int8_t ownerOffset;                       // 05
    int8_t objectQualityType;                 // 06
    unsigned char _pad_7[0x1];
    uint32_t collisionFilterInfo;             // 08
};

static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle layout");
static_assert(offsetof(hkpTypedBroadPhaseHandle, type) == 0x04, "hkpTypedBroadPhaseHandle layout");
static_assert(offsetof(hkpTypedBroadPhaseHandle, ownerOffset) == 0x05, "hkpTypedBroadPhaseHandle layout");
static_assert(offsetof(hkpTypedBroadPhaseHandle, objectQualityType) == 0x06, "hkpTypedBroadPhaseHandle layout");
static_assert(offsetof(hkpTypedBroadPhaseHandle, collisionFilterInfo) == 0x08, "hkpTypedBroadPhaseHandle layout");
