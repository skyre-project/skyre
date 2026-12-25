// Struct_141197380 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141197380 {
    unsigned char _pad_0[0x150];
    char unk150;                              // 150
    unsigned char _pad_151[0x3];
    uint32_t unk154;                          // 154  std::uint32_t
    unsigned char _pad_158[0xFE];
    uint8_t unk256;                           // 256  std::uint8_t
    unsigned char _pad_257[0x5];
    uint8_t unk25C;                           // 25C  std::uint8_t
    unsigned char _pad_25D[0x37];
    float unk294;                             // 294
    float unk298;                             // 298
    unsigned char _pad_29C[0x4];
};

static_assert(sizeof(Struct_141197380) == 0x2A0, "Struct_141197380 layout");
static_assert(offsetof(Struct_141197380, unk150) == 0x150, "Struct_141197380 layout");
static_assert(offsetof(Struct_141197380, unk154) == 0x154, "Struct_141197380 layout");
static_assert(offsetof(Struct_141197380, unk256) == 0x256, "Struct_141197380 layout");
static_assert(offsetof(Struct_141197380, unk25C) == 0x25C, "Struct_141197380 layout");
static_assert(offsetof(Struct_141197380, unk294) == 0x294, "Struct_141197380 layout");
static_assert(offsetof(Struct_141197380, unk298) == 0x298, "Struct_141197380 layout");
