// Struct_140546d20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 27 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 27 functions, 30 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140546d20 {
    unsigned char _pad_0[0xD0];
    void* unkD0;                              // D0  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_D8[0x150];
    int32_t unk228;                           // 228  std::int32_t
    unsigned char _pad_22C[0x4];
    int64_t unk230;                           // 230  std::int64_t
};

static_assert(sizeof(Struct_140546d20) == 0x238, "Struct_140546d20 layout");
static_assert(offsetof(Struct_140546d20, unkD0) == 0xD0, "Struct_140546d20 layout");
static_assert(offsetof(Struct_140546d20, unk228) == 0x228, "Struct_140546d20 layout");
static_assert(offsetof(Struct_140546d20, unk230) == 0x230, "Struct_140546d20 layout");
