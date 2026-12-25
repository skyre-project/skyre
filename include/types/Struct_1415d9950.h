// Struct_1415d9950 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415d9950 {
    unsigned char _pad_0[0xB8];
    int64_t unkB8;                            // B8  std::int64_t
    unsigned char _pad_C0[0x8];
    int64_t unkC8;                            // C8  std::int64_t
};

static_assert(sizeof(Struct_1415d9950) == 0xD0, "Struct_1415d9950 layout");
static_assert(offsetof(Struct_1415d9950, unkB8) == 0xB8, "Struct_1415d9950 layout");
static_assert(offsetof(Struct_1415d9950, unkC8) == 0xC8, "Struct_1415d9950 layout");
