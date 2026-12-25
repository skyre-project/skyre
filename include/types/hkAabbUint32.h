// hkAabbUint32 -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b430), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkAabbUint32 {
    uint32_t min[3];                          // 00
    uint8_t expansionMin[3];                  // 0C
    uint8_t expansionShift;                   // 0F
    uint32_t max[3];                          // 10
    uint8_t expansionMax[3];                  // 1C
    uint8_t shapeKeyByte;                     // 1F
};

static_assert(sizeof(hkAabbUint32) == 0x20, "hkAabbUint32 layout");
static_assert(offsetof(hkAabbUint32, min) == 0x00, "hkAabbUint32 layout");
static_assert(offsetof(hkAabbUint32, expansionMin) == 0x0C, "hkAabbUint32 layout");
static_assert(offsetof(hkAabbUint32, expansionShift) == 0x0F, "hkAabbUint32 layout");
static_assert(offsetof(hkAabbUint32, max) == 0x10, "hkAabbUint32 layout");
static_assert(offsetof(hkAabbUint32, expansionMax) == 0x1C, "hkAabbUint32 layout");
static_assert(offsetof(hkAabbUint32, shapeKeyByte) == 0x1F, "hkAabbUint32 layout");
