// Struct_1408742a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408742a0 {
    unsigned char _pad_0[0x28];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x9C];
    int32_t unkC8;                            // C8  std::int32_t
    unsigned char _pad_CC[0x4];
    void* unkD0;                              // D0
};

static_assert(sizeof(Struct_1408742a0) == 0xD8, "Struct_1408742a0 layout");
static_assert(offsetof(Struct_1408742a0, unk28) == 0x28, "Struct_1408742a0 layout");
static_assert(offsetof(Struct_1408742a0, unkC8) == 0xC8, "Struct_1408742a0 layout");
static_assert(offsetof(Struct_1408742a0, unkD0) == 0xD0, "Struct_1408742a0 layout");
