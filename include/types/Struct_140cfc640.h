// Struct_140cfc640 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cfc640 {
    uint64_t unk00;                           // 00  std::uint64_t
    int32_t unk08;                            // 08  std::int32_t
    uint32_t unk0C;                           // 0C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
};

static_assert(sizeof(Struct_140cfc640) == 0x10, "Struct_140cfc640 layout");
static_assert(offsetof(Struct_140cfc640, unk00) == 0x00, "Struct_140cfc640 layout");
static_assert(offsetof(Struct_140cfc640, unk08) == 0x08, "Struct_140cfc640 layout");
static_assert(offsetof(Struct_140cfc640, unk0C) == 0x0C, "Struct_140cfc640 layout");
