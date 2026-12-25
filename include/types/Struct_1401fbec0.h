// Struct_1401fbec0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401fbec0 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x18];
    int64_t unk28;                            // 28  std::int64_t
    uint8_t unk30[72];                        // 30  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk78;                            // 78  std::int32_t
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(Struct_1401fbec0) == 0x80, "Struct_1401fbec0 layout");
static_assert(offsetof(Struct_1401fbec0, unk0C) == 0x0C, "Struct_1401fbec0 layout");
static_assert(offsetof(Struct_1401fbec0, unk28) == 0x28, "Struct_1401fbec0 layout");
static_assert(offsetof(Struct_1401fbec0, unk30) == 0x30, "Struct_1401fbec0 layout");
static_assert(offsetof(Struct_1401fbec0, unk78) == 0x78, "Struct_1401fbec0 layout");
