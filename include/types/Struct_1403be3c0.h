// Struct_1403be3c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403be3c0 {
    void* tintMasks;                          // 00  // src: GUESS (confidence: medium) (pointer array of the tint entries of a face)
    unsigned char _pad_8[0x8];
    uint32_t tintMaskCount;                   // 10  std::uint32_t  // src: GUESS (confidence: medium) (bound of the loops over the tint entries)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1403be3c0) == 0x18, "Struct_1403be3c0 layout");
static_assert(offsetof(Struct_1403be3c0, tintMasks) == 0x00, "Struct_1403be3c0 layout");
static_assert(offsetof(Struct_1403be3c0, tintMaskCount) == 0x10, "Struct_1403be3c0 layout");
