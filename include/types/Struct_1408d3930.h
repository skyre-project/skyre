// Struct_1408d3930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408d3930 {
    clib::BSTScatterTable map;                // 00  src: GUESS (confidence: medium) (hash table entry storage, indexed by masked hash)
    void* valueBuffer;                        // 30  // src: GUESS (confidence: medium) (byte buffer, entry offsets point into it, reserve advances it)
};

static_assert(sizeof(Struct_1408d3930) == 0x38, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, map.capacity) == 0x0C, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, map.sentinel) == 0x18, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, map.entries) == 0x28, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, valueBuffer) == 0x30, "Struct_1408d3930 layout");
