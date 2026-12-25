// Struct_14098b180 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14098b180 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_14[0xC];
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_14098b180) == 0x28, "Struct_14098b180 layout");
static_assert(offsetof(Struct_14098b180, unk10) == 0x10, "Struct_14098b180 layout");
static_assert(offsetof(Struct_14098b180, unk20) == 0x20, "Struct_14098b180 layout");
