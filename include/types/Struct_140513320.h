// Struct_140513320 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140513320 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x40];
    int16_t unk48;                            // 48  std::int16_t
    int16_t unk4A;                            // 4A  std::int16_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140513320) == 0x50, "Struct_140513320 layout");
static_assert(offsetof(Struct_140513320, unk00) == 0x00, "Struct_140513320 layout");
static_assert(offsetof(Struct_140513320, unk48) == 0x48, "Struct_140513320 layout");
static_assert(offsetof(Struct_140513320, unk4A) == 0x4A, "Struct_140513320 layout");
