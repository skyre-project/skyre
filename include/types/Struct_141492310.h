// Struct_141492310 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141492310 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint8_t unk08[52];                        // 08  std::uint8_t [0x34]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk3C;                           // 3C  std::uint32_t
};

static_assert(sizeof(Struct_141492310) == 0x40, "Struct_141492310 layout");
static_assert(offsetof(Struct_141492310, unk00) == 0x00, "Struct_141492310 layout");
static_assert(offsetof(Struct_141492310, unk08) == 0x08, "Struct_141492310 layout");
static_assert(offsetof(Struct_141492310, unk3C) == 0x3C, "Struct_141492310 layout");
