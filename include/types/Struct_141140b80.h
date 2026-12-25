// Struct_141140b80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141140b80 {
    unsigned char _pad_0[0x30];
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_141140b80) == 0x48, "Struct_141140b80 layout");
static_assert(offsetof(Struct_141140b80, unk30) == 0x30, "Struct_141140b80 layout");
static_assert(offsetof(Struct_141140b80, unk38) == 0x38, "Struct_141140b80 layout");
static_assert(offsetof(Struct_141140b80, unk40) == 0x40, "Struct_141140b80 layout");
