// name: IntervalRangeArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140e3e690
// IntervalRangeArray -- a plain struct, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct IntervalRangeArray {
    void* data;                               // 00  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t count;                            // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(IntervalRangeArray) == 0x10, "IntervalRangeArray layout");
static_assert(offsetof(IntervalRangeArray, data) == 0x00, "IntervalRangeArray layout");
static_assert(offsetof(IntervalRangeArray, count) == 0x08, "IntervalRangeArray layout");
