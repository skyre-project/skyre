// Struct_140518930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140518930 {
    unsigned char _pad_0[0x40];
    uint32_t nodeFlags;                       // 40  std::uint32_t  // src: GUESS (confidence: medium) (bits telling whether the terrain node lies in the loaded range)
    unsigned char _pad_44[0x4];
    int16_t unk48;                            // 48  std::int16_t
    int16_t unk4A;                            // 4A  std::int16_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140518930) == 0x50, "Struct_140518930 layout");
static_assert(offsetof(Struct_140518930, nodeFlags) == 0x40, "Struct_140518930 layout");
static_assert(offsetof(Struct_140518930, unk48) == 0x48, "Struct_140518930 layout");
static_assert(offsetof(Struct_140518930, unk4A) == 0x4A, "Struct_140518930 layout");
