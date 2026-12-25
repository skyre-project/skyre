// Struct_1411a1850 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411a1850 {
    unsigned char _pad_0[0x118];
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0x118];
    uint32_t unk238;                          // 238  std::uint32_t
    unsigned char _pad_23C[0x4];
};

static_assert(sizeof(Struct_1411a1850) == 0x240, "Struct_1411a1850 layout");
static_assert(offsetof(Struct_1411a1850, unk118) == 0x118, "Struct_1411a1850 layout");
static_assert(offsetof(Struct_1411a1850, unk238) == 0x238, "Struct_1411a1850 layout");
