// Struct_1403d5ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403d5ef0 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
};

static_assert(sizeof(Struct_1403d5ef0) == 0x8, "Struct_1403d5ef0 layout");
static_assert(offsetof(Struct_1403d5ef0, unk04) == 0x04, "Struct_1403d5ef0 layout");
