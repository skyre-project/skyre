// Struct_140d375c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d375c0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x40];
    int64_t unk50;                            // 50  std::int64_t
};

static_assert(sizeof(Struct_140d375c0) == 0x58, "Struct_140d375c0 layout");
static_assert(offsetof(Struct_140d375c0, unk00) == 0x00, "Struct_140d375c0 layout");
static_assert(offsetof(Struct_140d375c0, unk08) == 0x08, "Struct_140d375c0 layout");
static_assert(offsetof(Struct_140d375c0, unk50) == 0x50, "Struct_140d375c0 layout");
