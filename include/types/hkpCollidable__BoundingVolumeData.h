// hkpCollidable::BoundingVolumeData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432613c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkAabbUint32;

struct hkpCollidable__BoundingVolumeData {
    uint32_t min[3];                          // 00
    uint8_t expansionMin[3];                  // 0C
    uint8_t expansionShift;                   // 0F
    uint32_t max[3];                          // 10
    uint8_t expansionMax[3];                  // 1C
    uint8_t padding;                          // 1F
    uint16_t numChildShapeAabbs;              // 20
    uint16_t capacityChildShapeAabbs;         // 22
    unsigned char _pad_24[0x4];
    hkAabbUint32* childShapeAabbs;            // 28  // src: HAVOK_SDK (type)
    uint32_t* childShapeKeys;                 // 30  // src: HAVOK_SDK (type)
};

static_assert(sizeof(hkpCollidable__BoundingVolumeData) == 0x38, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, min) == 0x00, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, expansionMin) == 0x0C, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, expansionShift) == 0x0F, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, max) == 0x10, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, expansionMax) == 0x1C, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, padding) == 0x1F, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, numChildShapeAabbs) == 0x20, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, capacityChildShapeAabbs) == 0x22, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, childShapeAabbs) == 0x28, "hkpCollidable__BoundingVolumeData layout");
static_assert(offsetof(hkpCollidable__BoundingVolumeData, childShapeKeys) == 0x30, "hkpCollidable__BoundingVolumeData layout");
