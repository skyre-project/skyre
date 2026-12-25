// Struct_1408bf7a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408bf7a0 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1408bf7a0) == 0x28, "Struct_1408bf7a0 layout");
static_assert(offsetof(Struct_1408bf7a0, unk08) == 0x08, "Struct_1408bf7a0 layout");
static_assert(offsetof(Struct_1408bf7a0, unk10) == 0x10, "Struct_1408bf7a0 layout");
static_assert(offsetof(Struct_1408bf7a0, unk18) == 0x18, "Struct_1408bf7a0 layout");
static_assert(offsetof(Struct_1408bf7a0, unk1C) == 0x1C, "Struct_1408bf7a0 layout");
static_assert(offsetof(Struct_1408bf7a0, unk20) == 0x20, "Struct_1408bf7a0 layout");
