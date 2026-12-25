// Struct_140bf9d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bf9d00 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[72];                        // 08  std::uint8_t [0x48]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x14];
    int32_t unk68;                            // 68  std::int32_t
    int32_t unk6C;                            // 6C  std::int32_t
    unsigned char _pad_70[0x58];
    int32_t unkC8;                            // C8  std::int32_t
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_140bf9d00) == 0xD0, "Struct_140bf9d00 layout");
static_assert(offsetof(Struct_140bf9d00, unk08) == 0x08, "Struct_140bf9d00 layout");
static_assert(offsetof(Struct_140bf9d00, unk50) == 0x50, "Struct_140bf9d00 layout");
static_assert(offsetof(Struct_140bf9d00, unk68) == 0x68, "Struct_140bf9d00 layout");
static_assert(offsetof(Struct_140bf9d00, unk6C) == 0x6C, "Struct_140bf9d00 layout");
static_assert(offsetof(Struct_140bf9d00, unkC8) == 0xC8, "Struct_140bf9d00 layout");
