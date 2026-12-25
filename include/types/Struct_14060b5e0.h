// Struct_14060b5e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14060b5e0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x30];
    int64_t unk38;                            // 38  std::int64_t
};

static_assert(sizeof(Struct_14060b5e0) == 0x40, "Struct_14060b5e0 layout");
static_assert(offsetof(Struct_14060b5e0, unk00) == 0x00, "Struct_14060b5e0 layout");
static_assert(offsetof(Struct_14060b5e0, unk38) == 0x38, "Struct_14060b5e0 layout");
