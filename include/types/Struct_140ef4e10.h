// Struct_140ef4e10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ef4e10 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10  std::int64_t
    unsigned char _pad_18[0x10];
    int64_t unk28;                            // 28  std::int64_t
};

static_assert(sizeof(Struct_140ef4e10) == 0x30, "Struct_140ef4e10 layout");
static_assert(offsetof(Struct_140ef4e10, unk10) == 0x10, "Struct_140ef4e10 layout");
static_assert(offsetof(Struct_140ef4e10, unk28) == 0x28, "Struct_140ef4e10 layout");
