// Struct_1405d2d40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405d2d40 {
    unsigned char _pad_0[0x7C];
    uint32_t unk7C;                           // 7C  std::uint32_t
};

static_assert(sizeof(Struct_1405d2d40) == 0x80, "Struct_1405d2d40 layout");
static_assert(offsetof(Struct_1405d2d40, unk7C) == 0x7C, "Struct_1405d2d40 layout");
