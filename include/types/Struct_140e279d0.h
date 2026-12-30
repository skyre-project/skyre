// Struct_140e279d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e279d0 {
    void* lineStyles;                         // 00  // src: GUESS (confidence: medium) (array of line styles with width and miter limit)
    uint64_t lineStyleCount;                  // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of line styles, loop limit and resize target)
    void* capacity;                           // 10  // src: GUESS (confidence: medium) (stored after reallocation, compared before growing)
};

static_assert(sizeof(Struct_140e279d0) == 0x18, "Struct_140e279d0 layout");
static_assert(offsetof(Struct_140e279d0, lineStyles) == 0x00, "Struct_140e279d0 layout");
static_assert(offsetof(Struct_140e279d0, lineStyleCount) == 0x08, "Struct_140e279d0 layout");
static_assert(offsetof(Struct_140e279d0, capacity) == 0x10, "Struct_140e279d0 layout");
