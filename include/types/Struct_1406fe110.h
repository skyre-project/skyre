// Struct_1406fe110 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406fe110 {
    unsigned char _pad_0[0x130];
    uint32_t unk130;                          // 130  std::uint32_t
    float unk134;                             // 134
};

static_assert(sizeof(Struct_1406fe110) == 0x138, "Struct_1406fe110 layout");
static_assert(offsetof(Struct_1406fe110, unk130) == 0x130, "Struct_1406fe110 layout");
static_assert(offsetof(Struct_1406fe110, unk134) == 0x134, "Struct_1406fe110 layout");
