// Struct_141169d20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141169d20 {
    int64_t unk00;                            // 00  std::int64_t
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    int64_t unk10;                            // 10  std::int64_t
    uint8_t unk18;                            // 18  std::uint8_t
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_141169d20) == 0x20, "Struct_141169d20 layout");
static_assert(offsetof(Struct_141169d20, unk00) == 0x00, "Struct_141169d20 layout");
static_assert(offsetof(Struct_141169d20, unk08) == 0x08, "Struct_141169d20 layout");
static_assert(offsetof(Struct_141169d20, unk10) == 0x10, "Struct_141169d20 layout");
static_assert(offsetof(Struct_141169d20, unk18) == 0x18, "Struct_141169d20 layout");
