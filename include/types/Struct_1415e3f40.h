// Struct_1415e3f40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415e3f40 {
    int64_t begin;                            // 00  std::int64_t  // src: GUESS (confidence: medium) (start of the vector buffer)
    int64_t end;                              // 08  std::int64_t  // src: GUESS (confidence: medium) (end of the used part of the vector)
    int64_t capacityEnd;                      // 10  std::int64_t  // src: GUESS (confidence: medium) (end of the allocated vector buffer)
};

static_assert(sizeof(Struct_1415e3f40) == 0x18, "Struct_1415e3f40 layout");
static_assert(offsetof(Struct_1415e3f40, begin) == 0x00, "Struct_1415e3f40 layout");
static_assert(offsetof(Struct_1415e3f40, end) == 0x08, "Struct_1415e3f40 layout");
static_assert(offsetof(Struct_1415e3f40, capacityEnd) == 0x10, "Struct_1415e3f40 layout");
