// hkMemoryTracker::TypeDefinition -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkMemoryTracker__TypeDefinition {
    char* typeName;                           // 00
    char* library;                            // 08
    uint16_t size;                            // 10
    uint8_t alignment;                        // 12
    uint8_t type;                             // 13
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkMemoryTracker__TypeDefinition) == 0x18, "hkMemoryTracker__TypeDefinition layout");
static_assert(offsetof(hkMemoryTracker__TypeDefinition, typeName) == 0x00, "hkMemoryTracker__TypeDefinition layout");
static_assert(offsetof(hkMemoryTracker__TypeDefinition, library) == 0x08, "hkMemoryTracker__TypeDefinition layout");
static_assert(offsetof(hkMemoryTracker__TypeDefinition, size) == 0x10, "hkMemoryTracker__TypeDefinition layout");
static_assert(offsetof(hkMemoryTracker__TypeDefinition, alignment) == 0x12, "hkMemoryTracker__TypeDefinition layout");
static_assert(offsetof(hkMemoryTracker__TypeDefinition, type) == 0x13, "hkMemoryTracker__TypeDefinition layout");
