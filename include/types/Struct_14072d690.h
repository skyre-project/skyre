// Struct_14072d690 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14072d690 {
    unsigned char _pad_0[0x48];
    int32_t unk48;                            // 48  std::int32_t
    uint8_t unk4C;                            // 4C  std::uint8_t
    unsigned char _pad_4D[0x3];
};

static_assert(sizeof(Struct_14072d690) == 0x50, "Struct_14072d690 layout");
static_assert(offsetof(Struct_14072d690, unk48) == 0x48, "Struct_14072d690 layout");
static_assert(offsetof(Struct_14072d690, unk4C) == 0x4C, "Struct_14072d690 layout");
