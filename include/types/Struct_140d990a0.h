// Struct_140d990a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d990a0 {
    void* ranges;                             // 00  // src: GUESS (confidence: medium) (storage of the range array, entries are moved inside it)
    int64_t rangeCount;                       // 08  std::int64_t  // src: GUESS (confidence: medium) (number of ranges, compared with an index)
    void* rangeCapacity;                      // 10  // src: GUESS (confidence: medium) (capacity set by the reserve function)
};

static_assert(sizeof(Struct_140d990a0) == 0x18, "Struct_140d990a0 layout");
static_assert(offsetof(Struct_140d990a0, ranges) == 0x00, "Struct_140d990a0 layout");
static_assert(offsetof(Struct_140d990a0, rangeCount) == 0x08, "Struct_140d990a0 layout");
static_assert(offsetof(Struct_140d990a0, rangeCapacity) == 0x10, "Struct_140d990a0 layout");
