// Struct_141623c40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141623c40 {
    unsigned char _pad_0[0x58];
    uint8_t unk58[64];                        // 58  std::uint8_t [0x40]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk98;                            // 98  std::int32_t
    unsigned char _pad_9C[0x3C];
    void* unkD8;                              // D8
};

static_assert(sizeof(Struct_141623c40) == 0xE0, "Struct_141623c40 layout");
static_assert(offsetof(Struct_141623c40, unk58) == 0x58, "Struct_141623c40 layout");
static_assert(offsetof(Struct_141623c40, unk98) == 0x98, "Struct_141623c40 layout");
static_assert(offsetof(Struct_141623c40, unkD8) == 0xD8, "Struct_141623c40 layout");
