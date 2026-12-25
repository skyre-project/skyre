// Struct_1408ae960 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408ae960 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x8];
    int32_t unk1C;                            // 1C  std::int32_t
};

static_assert(sizeof(Struct_1408ae960) == 0x20, "Struct_1408ae960 layout");
static_assert(offsetof(Struct_1408ae960, unk10) == 0x10, "Struct_1408ae960 layout");
static_assert(offsetof(Struct_1408ae960, unk1C) == 0x1C, "Struct_1408ae960 layout");
