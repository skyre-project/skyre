// Struct_141243470 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141243470 {
    int64_t unk00;                            // 00  std::int64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_141243470) == 0x28, "Struct_141243470 layout");
static_assert(offsetof(Struct_141243470, unk00) == 0x00, "Struct_141243470 layout");
static_assert(offsetof(Struct_141243470, unk08) == 0x08, "Struct_141243470 layout");
static_assert(offsetof(Struct_141243470, unk10) == 0x10, "Struct_141243470 layout");
static_assert(offsetof(Struct_141243470, unk18) == 0x18, "Struct_141243470 layout");
static_assert(offsetof(Struct_141243470, unk1C) == 0x1C, "Struct_141243470 layout");
static_assert(offsetof(Struct_141243470, unk20) == 0x20, "Struct_141243470 layout");
