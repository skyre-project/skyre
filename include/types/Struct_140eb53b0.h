// Struct_140eb53b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 15 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eb53b0 {
    unsigned char _pad_0[0x1B0];
    uint16_t unk1B0;                          // 1B0  std::uint16_t
    unsigned char _pad_1B2[0x6];
};

static_assert(sizeof(Struct_140eb53b0) == 0x1B8, "Struct_140eb53b0 layout");
static_assert(offsetof(Struct_140eb53b0, unk1B0) == 0x1B0, "Struct_140eb53b0 layout");
