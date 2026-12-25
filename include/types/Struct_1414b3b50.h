// Struct_1414b3b50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414b3b50 {
    int64_t unk00;                            // 00  std::int64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
};

static_assert(sizeof(Struct_1414b3b50) == 0x20, "Struct_1414b3b50 layout");
static_assert(offsetof(Struct_1414b3b50, unk00) == 0x00, "Struct_1414b3b50 layout");
static_assert(offsetof(Struct_1414b3b50, unk08) == 0x08, "Struct_1414b3b50 layout");
static_assert(offsetof(Struct_1414b3b50, unk10) == 0x10, "Struct_1414b3b50 layout");
static_assert(offsetof(Struct_1414b3b50, unk18) == 0x18, "Struct_1414b3b50 layout");
