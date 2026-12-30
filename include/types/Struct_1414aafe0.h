// Struct_1414aafe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414aafe0 {
    void* stringTable;                        // 00  // src: GUESS (confidence: medium) (string table created on first use and handed out)
    void* lookupTable;                        // 08  // src: GUESS (confidence: medium) (hash table searched first for a known string)
};

static_assert(sizeof(Struct_1414aafe0) == 0x10, "Struct_1414aafe0 layout");
static_assert(offsetof(Struct_1414aafe0, stringTable) == 0x00, "Struct_1414aafe0 layout");
static_assert(offsetof(Struct_1414aafe0, lookupTable) == 0x08, "Struct_1414aafe0 layout");
