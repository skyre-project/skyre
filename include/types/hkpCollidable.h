// hkpCollidable -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261410), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpCdBody=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpCdBody.h"
#include "types/hkpTypedBroadPhaseHandle.h"
#include "types/hkpCollidable__BoundingVolumeData.h"


struct hkpCollidable : public hkpCdBody {
    int8_t ownerOffset;                       // 20
    uint8_t forceCollideOntoPpu;              // 21
    uint16_t shapeSizeOnSpu;                  // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle; // 24
    hkpCollidable__BoundingVolumeData boundingVolumeData; // 30
    float allowedPenetrationDepth;            // 68
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(hkpCollidable) == 0x70, "hkpCollidable layout");
static_assert(offsetof(hkpCollidable, ownerOffset) == 0x20, "hkpCollidable layout");
static_assert(offsetof(hkpCollidable, forceCollideOntoPpu) == 0x21, "hkpCollidable layout");
static_assert(offsetof(hkpCollidable, shapeSizeOnSpu) == 0x22, "hkpCollidable layout");
static_assert(offsetof(hkpCollidable, broadPhaseHandle) == 0x24, "hkpCollidable layout");
static_assert(offsetof(hkpCollidable, boundingVolumeData) == 0x30, "hkpCollidable layout");
static_assert(offsetof(hkpCollidable, allowedPenetrationDepth) == 0x68, "hkpCollidable layout");
