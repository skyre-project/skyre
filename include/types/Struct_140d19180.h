// Struct_140d19180 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 19 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 19 functions, 20 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d19180 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x7];
    double unk08;                             // 08
};

static_assert(sizeof(Struct_140d19180) == 0x10, "Struct_140d19180 layout");
static_assert(offsetof(Struct_140d19180, unk00) == 0x00, "Struct_140d19180 layout");
static_assert(offsetof(Struct_140d19180, unk08) == 0x08, "Struct_140d19180 layout");
