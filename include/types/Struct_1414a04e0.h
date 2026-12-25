// Struct_1414a04e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414a04e0 {
    unsigned char _pad_0[0x18];
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    uint8_t unk20[48];                        // 20  std::uint8_t [0x30]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_1414a04e0) == 0x58, "Struct_1414a04e0 layout");
static_assert(offsetof(Struct_1414a04e0, unk18) == 0x18, "Struct_1414a04e0 layout");
static_assert(offsetof(Struct_1414a04e0, unk20) == 0x20, "Struct_1414a04e0 layout");
static_assert(offsetof(Struct_1414a04e0, unk50) == 0x50, "Struct_1414a04e0 layout");
