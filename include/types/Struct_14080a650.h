// Struct_14080a650 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14080a650 {
    unsigned char _pad_0[0x4];
    uint8_t unk04;                            // 04  std::uint8_t
    unsigned char _pad_5[0x4];
    char unk09;                               // 09
    unsigned char _pad_A[0x6];
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    float unk1C;                              // 1C
};

static_assert(sizeof(Struct_14080a650) == 0x20, "Struct_14080a650 layout");
static_assert(offsetof(Struct_14080a650, unk04) == 0x04, "Struct_14080a650 layout");
static_assert(offsetof(Struct_14080a650, unk09) == 0x09, "Struct_14080a650 layout");
static_assert(offsetof(Struct_14080a650, unk10) == 0x10, "Struct_14080a650 layout");
static_assert(offsetof(Struct_14080a650, unk14) == 0x14, "Struct_14080a650 layout");
static_assert(offsetof(Struct_14080a650, unk18) == 0x18, "Struct_14080a650 layout");
static_assert(offsetof(Struct_14080a650, unk1C) == 0x1C, "Struct_14080a650 layout");
