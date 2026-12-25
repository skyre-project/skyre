// Struct_140fd8830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd8830 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    unsigned char _pad_10[0x10];
    int64_t unk20;                            // 20  std::int64_t
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_140fd8830) == 0x30, "Struct_140fd8830 layout");
static_assert(offsetof(Struct_140fd8830, unk0C) == 0x0C, "Struct_140fd8830 layout");
static_assert(offsetof(Struct_140fd8830, unk20) == 0x20, "Struct_140fd8830 layout");
static_assert(offsetof(Struct_140fd8830, unk28) == 0x28, "Struct_140fd8830 layout");
