// Struct_140be6f10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be6f10 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x1F0];
    uint64_t unk200;                          // 200  std::uint64_t
};

static_assert(sizeof(Struct_140be6f10) == 0x208, "Struct_140be6f10 layout");
static_assert(offsetof(Struct_140be6f10, unk00) == 0x00, "Struct_140be6f10 layout");
static_assert(offsetof(Struct_140be6f10, unk08) == 0x08, "Struct_140be6f10 layout");
static_assert(offsetof(Struct_140be6f10, unk200) == 0x200, "Struct_140be6f10 layout");
