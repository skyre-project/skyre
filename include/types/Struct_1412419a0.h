// Struct_1412419a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412419a0 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_8[0x8];
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1412419a0) == 0x18, "Struct_1412419a0 layout");
static_assert(offsetof(Struct_1412419a0, unk04) == 0x04, "Struct_1412419a0 layout");
static_assert(offsetof(Struct_1412419a0, unk10) == 0x10, "Struct_1412419a0 layout");
