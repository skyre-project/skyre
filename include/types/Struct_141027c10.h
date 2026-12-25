// Struct_141027c10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141027c10 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
};

static_assert(sizeof(Struct_141027c10) == 0x10, "Struct_141027c10 layout");
static_assert(offsetof(Struct_141027c10, unk00) == 0x00, "Struct_141027c10 layout");
static_assert(offsetof(Struct_141027c10, unk08) == 0x08, "Struct_141027c10 layout");
