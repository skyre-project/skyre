// Struct_1404048e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404048e0 {
    unsigned char _pad_0[0x8C];
    int32_t unk8C;                            // 8C  std::int32_t
};

static_assert(sizeof(Struct_1404048e0) == 0x90, "Struct_1404048e0 layout");
static_assert(offsetof(Struct_1404048e0, unk8C) == 0x8C, "Struct_1404048e0 layout");
