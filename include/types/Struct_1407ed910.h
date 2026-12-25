// Struct_1407ed910 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407ed910 {
    unsigned char _pad_0[0x88];
    int32_t unk88;                            // 88  std::int32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1407ed910) == 0x90, "Struct_1407ed910 layout");
static_assert(offsetof(Struct_1407ed910, unk88) == 0x88, "Struct_1407ed910 layout");
