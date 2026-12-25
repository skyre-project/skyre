// Struct_14019a6e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14019a6e0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
};

static_assert(sizeof(Struct_14019a6e0) == 0x10, "Struct_14019a6e0 layout");
static_assert(offsetof(Struct_14019a6e0, unk00) == 0x00, "Struct_14019a6e0 layout");
static_assert(offsetof(Struct_14019a6e0, unk08) == 0x08, "Struct_14019a6e0 layout");
