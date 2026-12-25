// Struct_140f20e00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f20e00 {
    unsigned char _pad_0[0x34];
    uint32_t unk34;                           // 34  std::uint32_t
};

static_assert(sizeof(Struct_140f20e00) == 0x38, "Struct_140f20e00 layout");
static_assert(offsetof(Struct_140f20e00, unk34) == 0x34, "Struct_140f20e00 layout");
