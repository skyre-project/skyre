// Struct_1415ca830 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415ca830 {
    unsigned char _pad_0[0x38];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0xA2];
    char unkE2;                               // E2
    unsigned char _pad_E3[0x5];
    uint8_t unkE8;                            // E8  std::uint8_t
    unsigned char _pad_E9[0x7];
};

static_assert(sizeof(Struct_1415ca830) == 0xF0, "Struct_1415ca830 layout");
static_assert(offsetof(Struct_1415ca830, unk38) == 0x38, "Struct_1415ca830 layout");
static_assert(offsetof(Struct_1415ca830, unkE2) == 0xE2, "Struct_1415ca830 layout");
static_assert(offsetof(Struct_1415ca830, unkE8) == 0xE8, "Struct_1415ca830 layout");
