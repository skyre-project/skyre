// Struct_1405e8840 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405e8840 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint8_t unk04;                            // 04  std::uint8_t
    unsigned char _pad_5[0x3];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_1405e8840) == 0x10, "Struct_1405e8840 layout");
static_assert(offsetof(Struct_1405e8840, unk00) == 0x00, "Struct_1405e8840 layout");
static_assert(offsetof(Struct_1405e8840, unk04) == 0x04, "Struct_1405e8840 layout");
static_assert(offsetof(Struct_1405e8840, unk08) == 0x08, "Struct_1405e8840 layout");
