// Struct_140cf31f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cf31f0 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
};

static_assert(sizeof(Struct_140cf31f0) == 0x10, "Struct_140cf31f0 layout");
static_assert(offsetof(Struct_140cf31f0, unk00) == 0x00, "Struct_140cf31f0 layout");
static_assert(offsetof(Struct_140cf31f0, unk08) == 0x08, "Struct_140cf31f0 layout");
