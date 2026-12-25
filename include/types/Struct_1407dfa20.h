// Struct_1407dfa20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407dfa20 {
    unsigned char _pad_0[0x40];
    int64_t unk40;                            // 40  std::int64_t
    int64_t unk48;                            // 48  std::int64_t
    unsigned char _pad_50[0x2C];
    uint32_t unk7C;                           // 7C  std::uint32_t
};

static_assert(sizeof(Struct_1407dfa20) == 0x80, "Struct_1407dfa20 layout");
static_assert(offsetof(Struct_1407dfa20, unk40) == 0x40, "Struct_1407dfa20 layout");
static_assert(offsetof(Struct_1407dfa20, unk48) == 0x48, "Struct_1407dfa20 layout");
static_assert(offsetof(Struct_1407dfa20, unk7C) == 0x7C, "Struct_1407dfa20 layout");
