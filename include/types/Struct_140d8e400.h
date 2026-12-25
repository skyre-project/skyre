// Struct_140d8e400 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d8e400 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140d8e400) == 0x10, "Struct_140d8e400 layout");
static_assert(offsetof(Struct_140d8e400, unk08) == 0x08, "Struct_140d8e400 layout");
