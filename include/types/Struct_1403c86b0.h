// Struct_1403c86b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403c86b0 {
    int32_t unk00;                            // 00  std::int32_t
    uint16_t unk04;                           // 04  std::uint16_t
    unsigned char _pad_6[0x2];
    int8_t unk08;                             // 08  std::int8_t
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_1403c86b0) == 0x10, "Struct_1403c86b0 layout");
static_assert(offsetof(Struct_1403c86b0, unk00) == 0x00, "Struct_1403c86b0 layout");
static_assert(offsetof(Struct_1403c86b0, unk04) == 0x04, "Struct_1403c86b0 layout");
static_assert(offsetof(Struct_1403c86b0, unk08) == 0x08, "Struct_1403c86b0 layout");
