// Struct_140901360 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140911310;

struct Struct_140901360 {
    unsigned char _pad_0[0x8];
    Struct_140911310* inventoryEntry;         // 08  // src: GUESS (confidence: medium) (inventory entry of the selected list item, loaded as 3D)
};

static_assert(sizeof(Struct_140901360) == 0x10, "Struct_140901360 layout");
static_assert(offsetof(Struct_140901360, inventoryEntry) == 0x08, "Struct_140901360 layout");
