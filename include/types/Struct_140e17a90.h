// Struct_140e17a90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140e18470;

struct Struct_140e17a90 {
    void* resourceId;                         // 00  // src: GUESS (confidence: medium) (points at the id stored as key of the new entry)
    Struct_140e18470* binding;                // 08  // src: GUESS (confidence: medium) (binding record with type and resource copied into the entry)
};

static_assert(sizeof(Struct_140e17a90) == 0x10, "Struct_140e17a90 layout");
static_assert(offsetof(Struct_140e17a90, resourceId) == 0x00, "Struct_140e17a90 layout");
static_assert(offsetof(Struct_140e17a90, binding) == 0x08, "Struct_140e17a90 layout");
