// Struct_141201910 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141201910 {
    unsigned char _pad_0[0x28];
    uint16_t triangle;                        // 28  std::uint16_t  // src: FO4_PDB (confidence: medium) BSPathingLocation::usTriangle (old: unk28)
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(Struct_141201910) == 0x30, "Struct_141201910 layout");
static_assert(offsetof(Struct_141201910, triangle) == 0x28, "Struct_141201910 layout");
