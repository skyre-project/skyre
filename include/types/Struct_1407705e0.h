// Struct_1407705e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407705e0 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x8];
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x3C];
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_1407705e0) == 0x58, "Struct_1407705e0 layout");
static_assert(offsetof(Struct_1407705e0, unk00) == 0x00, "Struct_1407705e0 layout");
static_assert(offsetof(Struct_1407705e0, unk10) == 0x10, "Struct_1407705e0 layout");
static_assert(offsetof(Struct_1407705e0, unk50) == 0x50, "Struct_1407705e0 layout");
