// Struct_140d7a450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct GFxObjectMapEntry;

struct Struct_140d7a450 {
    void* resourceId;                         // 00  // src: GUESS (confidence: medium) (points to the id that is the map key)
    GFxObjectMapEntry* resourceHandle;        // 08  // src: GUESS (confidence: medium) (points to the kind and resource stored in the map)
};

static_assert(sizeof(Struct_140d7a450) == 0x10, "Struct_140d7a450 layout");
static_assert(offsetof(Struct_140d7a450, resourceId) == 0x00, "Struct_140d7a450 layout");
static_assert(offsetof(Struct_140d7a450, resourceHandle) == 0x08, "Struct_140d7a450 layout");
