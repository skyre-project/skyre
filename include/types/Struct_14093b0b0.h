// Struct_14093b0b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14093b0b0 {
    unsigned char _pad_0[0x1260];
    uint32_t unk1260;                         // 1260  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1264[0x258];
    uint32_t markerCount;                     // 14BC  std::uint32_t  // src: GUESS (confidence: medium) (raised for each compass marker, limited to sixteen)
};

static_assert(sizeof(Struct_14093b0b0) == 0x14C0, "Struct_14093b0b0 layout");
static_assert(offsetof(Struct_14093b0b0, unk1260) == 0x1260, "Struct_14093b0b0 layout");
static_assert(offsetof(Struct_14093b0b0, markerCount) == 0x14BC, "Struct_14093b0b0 layout");
