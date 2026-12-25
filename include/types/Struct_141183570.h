// Struct_141183570 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141183570 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    int64_t unk38;                            // 38  std::int64_t
};

static_assert(sizeof(Struct_141183570) == 0x40, "Struct_141183570 layout");
static_assert(offsetof(Struct_141183570, unk30) == 0x30, "Struct_141183570 layout");
static_assert(offsetof(Struct_141183570, unk38) == 0x38, "Struct_141183570 layout");
