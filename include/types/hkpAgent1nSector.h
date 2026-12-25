// hkpAgent1nSector -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143261460), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpAgent1nSector {
    uint32_t bytesAllocated;                  // 00
    uint32_t pad0;                            // 04
    uint32_t pad1;                            // 08
    uint32_t pad2;                            // 0C
    uint8_t data[496];                        // 10
};

static_assert(sizeof(hkpAgent1nSector) == 0x200, "hkpAgent1nSector layout");
static_assert(offsetof(hkpAgent1nSector, bytesAllocated) == 0x00, "hkpAgent1nSector layout");
static_assert(offsetof(hkpAgent1nSector, pad0) == 0x04, "hkpAgent1nSector layout");
static_assert(offsetof(hkpAgent1nSector, pad1) == 0x08, "hkpAgent1nSector layout");
static_assert(offsetof(hkpAgent1nSector, pad2) == 0x0C, "hkpAgent1nSector layout");
static_assert(offsetof(hkpAgent1nSector, data) == 0x10, "hkpAgent1nSector layout");
