// Struct_1411b16a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b16a0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x10];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1411b16a0) == 0x20, "Struct_1411b16a0 layout");
static_assert(offsetof(Struct_1411b16a0, unk00) == 0x00, "Struct_1411b16a0 layout");
static_assert(offsetof(Struct_1411b16a0, unk18) == 0x18, "Struct_1411b16a0 layout");
