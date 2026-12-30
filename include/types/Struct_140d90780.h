// Struct_140d90780 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d90780 {
    int64_t imageDescs;                       // 00  std::int64_t  // src: GUESS (confidence: medium) (storage of image descriptions searched by name)
    int64_t imageDescCount;                   // 08  std::int64_t  // src: GUESS (confidence: medium) (number of image descriptions)
    int64_t imageDescCapacity;                // 10  std::int64_t  // src: GUESS (confidence: medium) (reserved number of image descriptions)
};

static_assert(sizeof(Struct_140d90780) == 0x18, "Struct_140d90780 layout");
static_assert(offsetof(Struct_140d90780, imageDescs) == 0x00, "Struct_140d90780 layout");
static_assert(offsetof(Struct_140d90780, imageDescCount) == 0x08, "Struct_140d90780 layout");
static_assert(offsetof(Struct_140d90780, imageDescCapacity) == 0x10, "Struct_140d90780 layout");
