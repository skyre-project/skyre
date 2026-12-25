// Struct_1414d3a80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414d3a80 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    uint8_t unk14[4];                         // 14  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
};

static_assert(sizeof(Struct_1414d3a80) == 0x18, "Struct_1414d3a80 layout");
static_assert(offsetof(Struct_1414d3a80, unk10) == 0x10, "Struct_1414d3a80 layout");
static_assert(offsetof(Struct_1414d3a80, unk14) == 0x14, "Struct_1414d3a80 layout");
