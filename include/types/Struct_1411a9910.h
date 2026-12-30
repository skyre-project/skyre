// Struct_1411a9910 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411a9910 {
    unsigned char _pad_0[0x8];
    uint32_t validChunks;                     // 08  std::uint32_t  // src: GUESS (confidence: medium) (bits of the chunks present, used to detect duplicates)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_1411a9910) == 0x10, "Struct_1411a9910 layout");
static_assert(offsetof(Struct_1411a9910, validChunks) == 0x08, "Struct_1411a9910 layout");
