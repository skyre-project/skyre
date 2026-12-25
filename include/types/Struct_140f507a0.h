// Struct_140f507a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 13 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f507a0 {
    unsigned char _pad_0[0x10];
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_140f507a0) == 0x18, "Struct_140f507a0 layout");
static_assert(offsetof(Struct_140f507a0, unk10) == 0x10, "Struct_140f507a0 layout");
