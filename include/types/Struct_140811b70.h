// Struct_140811b70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140811b70 {
    unsigned char _pad_0[0x58];
    void* reservedCovers;                     // 58  // src: GUESS (confidence: medium) (array of entries searched by cover location)
    unsigned char _pad_60[0x8];
    int32_t reservedCoverCount;               // 68  std::int32_t  // src: GUESS (confidence: medium) (size of the reserved cover array)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_140811b70) == 0x70, "Struct_140811b70 layout");
static_assert(offsetof(Struct_140811b70, reservedCovers) == 0x58, "Struct_140811b70 layout");
static_assert(offsetof(Struct_140811b70, reservedCoverCount) == 0x68, "Struct_140811b70 layout");
