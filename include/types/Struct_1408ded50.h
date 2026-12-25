// Struct_1408ded50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408ded50 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x68];
    uint32_t unk80;                           // 80  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_84[0x8];
    uint32_t unk8C;                           // 8C  std::uint32_t
    void* unk90;                              // 90
    unsigned char _pad_98[0x8];
    uint32_t unkA0;                           // A0  std::uint32_t
    unsigned char _pad_A4[0x4];
};

static_assert(sizeof(Struct_1408ded50) == 0xA8, "Struct_1408ded50 layout");
static_assert(offsetof(Struct_1408ded50, unk08) == 0x08, "Struct_1408ded50 layout");
static_assert(offsetof(Struct_1408ded50, unk10) == 0x10, "Struct_1408ded50 layout");
static_assert(offsetof(Struct_1408ded50, unk80) == 0x80, "Struct_1408ded50 layout");
static_assert(offsetof(Struct_1408ded50, unk8C) == 0x8C, "Struct_1408ded50 layout");
static_assert(offsetof(Struct_1408ded50, unk90) == 0x90, "Struct_1408ded50 layout");
static_assert(offsetof(Struct_1408ded50, unkA0) == 0xA0, "Struct_1408ded50 layout");
