// Struct_140210ea0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140210ea0 {
    int64_t nodeAllocator;                    // 00  std::int64_t  // src: GUESS (confidence: medium) (passed to the function that allocates tree nodes)
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0x8];
    int32_t unk18;                            // 18  std::int32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
};

static_assert(sizeof(Struct_140210ea0) == 0x20, "Struct_140210ea0 layout");
static_assert(offsetof(Struct_140210ea0, nodeAllocator) == 0x00, "Struct_140210ea0 layout");
static_assert(offsetof(Struct_140210ea0, unk08) == 0x08, "Struct_140210ea0 layout");
static_assert(offsetof(Struct_140210ea0, unk18) == 0x18, "Struct_140210ea0 layout");
static_assert(offsetof(Struct_140210ea0, unk1C) == 0x1C, "Struct_140210ea0 layout");
