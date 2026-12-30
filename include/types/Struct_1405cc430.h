// Struct_1405cc430 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405cc430 {
    unsigned char _pad_0[0x4C];
    uint32_t lastCollisionGroup;              // 4C  std::uint32_t  // src: GUESS (confidence: medium) (counter raised to give each explosion its own collision group)
};

static_assert(sizeof(Struct_1405cc430) == 0x50, "Struct_1405cc430 layout");
static_assert(offsetof(Struct_1405cc430, lastCollisionGroup) == 0x4C, "Struct_1405cc430 layout");
