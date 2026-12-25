// Struct_1407a8fe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407a8fe0 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x14];
    uint8_t unk20[8];                         // 20  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int64_t unk28;                            // 28  std::int64_t
};

static_assert(sizeof(Struct_1407a8fe0) == 0x30, "Struct_1407a8fe0 layout");
static_assert(offsetof(Struct_1407a8fe0, unk00) == 0x00, "Struct_1407a8fe0 layout");
static_assert(offsetof(Struct_1407a8fe0, unk08) == 0x08, "Struct_1407a8fe0 layout");
static_assert(offsetof(Struct_1407a8fe0, unk20) == 0x20, "Struct_1407a8fe0 layout");
static_assert(offsetof(Struct_1407a8fe0, unk28) == 0x28, "Struct_1407a8fe0 layout");
