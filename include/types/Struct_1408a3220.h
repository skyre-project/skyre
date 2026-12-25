// Struct_1408a3220 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408a3220 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1408a3220) == 0x20, "Struct_1408a3220 layout");
static_assert(offsetof(Struct_1408a3220, unk00) == 0x00, "Struct_1408a3220 layout");
static_assert(offsetof(Struct_1408a3220, unk08) == 0x08, "Struct_1408a3220 layout");
static_assert(offsetof(Struct_1408a3220, unk10) == 0x10, "Struct_1408a3220 layout");
static_assert(offsetof(Struct_1408a3220, unk14) == 0x14, "Struct_1408a3220 layout");
static_assert(offsetof(Struct_1408a3220, unk18) == 0x18, "Struct_1408a3220 layout");
