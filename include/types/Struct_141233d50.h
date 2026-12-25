// Struct_141233d50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141233d50 {
    unsigned char _pad_0[0x24];
    uint8_t unk24[12];                        // 24  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 2 sites in 2 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_141233d50) == 0x38, "Struct_141233d50 layout");
static_assert(offsetof(Struct_141233d50, unk24) == 0x24, "Struct_141233d50 layout");
static_assert(offsetof(Struct_141233d50, unk30) == 0x30, "Struct_141233d50 layout");
