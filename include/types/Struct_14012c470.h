// Struct_14012c470 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14012c470 {
    void* unk00;                              // 00
    void* end;                                // 08  // src: GUESS (confidence: medium) (end of the used elements, advanced by one element per append)
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_14012c470) == 0x18, "Struct_14012c470 layout");
static_assert(offsetof(Struct_14012c470, unk00) == 0x00, "Struct_14012c470 layout");
static_assert(offsetof(Struct_14012c470, end) == 0x08, "Struct_14012c470 layout");
static_assert(offsetof(Struct_14012c470, unk10) == 0x10, "Struct_14012c470 layout");
