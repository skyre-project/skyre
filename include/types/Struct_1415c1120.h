// Struct_1415c1120 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415c1120 {
    void* begin;                              // 00  // src: GUESS (confidence: medium) (start of the vector buffer)
    void* end;                                // 08  // src: GUESS (confidence: medium) (end of the used part of the vector)
    void* capacityEnd;                        // 10  // src: GUESS (confidence: medium) (end of the allocated vector buffer)
};

static_assert(sizeof(Struct_1415c1120) == 0x18, "Struct_1415c1120 layout");
static_assert(offsetof(Struct_1415c1120, begin) == 0x00, "Struct_1415c1120 layout");
static_assert(offsetof(Struct_1415c1120, end) == 0x08, "Struct_1415c1120 layout");
static_assert(offsetof(Struct_1415c1120, capacityEnd) == 0x10, "Struct_1415c1120 layout");
