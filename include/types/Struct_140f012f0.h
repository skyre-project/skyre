// Struct_140f012f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f012f0 {
    int64_t unk00;                            // 00  std::int64_t
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    uint32_t streamFlags;                     // 10  std::uint32_t  // src: GUESS (confidence: medium) (lowest bit chooses between the read and write call)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140f012f0) == 0x18, "Struct_140f012f0 layout");
static_assert(offsetof(Struct_140f012f0, unk00) == 0x00, "Struct_140f012f0 layout");
static_assert(offsetof(Struct_140f012f0, unk08) == 0x08, "Struct_140f012f0 layout");
static_assert(offsetof(Struct_140f012f0, streamFlags) == 0x10, "Struct_140f012f0 layout");
