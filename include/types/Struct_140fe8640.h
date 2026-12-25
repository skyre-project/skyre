// Struct_140fe8640 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fe8640 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[16];                        // 10  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140fe8640) == 0x28, "Struct_140fe8640 layout");
static_assert(offsetof(Struct_140fe8640, unk10) == 0x10, "Struct_140fe8640 layout");
static_assert(offsetof(Struct_140fe8640, unk20) == 0x20, "Struct_140fe8640 layout");
