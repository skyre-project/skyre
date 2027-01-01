// Struct_1402a1b90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402a1b90 {
    unsigned char _pad_0[0x8];
    clib::BSTScatterTable map;                // 08  src: GUESS (confidence: medium) (storage of the hash table entries)
};

static_assert(sizeof(Struct_1402a1b90) == 0x38, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, map.capacity) == 0x14, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, map.free) == 0x18, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, map.good) == 0x1C, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, map.sentinel) == 0x20, "Struct_1402a1b90 layout");
static_assert(offsetof(Struct_1402a1b90, map.entries) == 0x30, "Struct_1402a1b90 layout");
