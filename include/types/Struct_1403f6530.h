// Struct_1403f6530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403f6530 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    int64_t unk08;                            // 08  std::int64_t
};

static_assert(sizeof(Struct_1403f6530) == 0x10, "Struct_1403f6530 layout");
static_assert(offsetof(Struct_1403f6530, unk00) == 0x00, "Struct_1403f6530 layout");
static_assert(offsetof(Struct_1403f6530, unk08) == 0x08, "Struct_1403f6530 layout");
