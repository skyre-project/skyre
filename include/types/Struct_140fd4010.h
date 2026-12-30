// Struct_140fd4010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd4010 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t refCount;                        // 0C  std::uint32_t  // src: GUESS (confidence: medium) (raised atomically when a cached entry is handed out)
};

static_assert(sizeof(Struct_140fd4010) == 0x10, "Struct_140fd4010 layout");
static_assert(offsetof(Struct_140fd4010, unk00) == 0x00, "Struct_140fd4010 layout");
static_assert(offsetof(Struct_140fd4010, unk08) == 0x08, "Struct_140fd4010 layout");
static_assert(offsetof(Struct_140fd4010, refCount) == 0x0C, "Struct_140fd4010 layout");
