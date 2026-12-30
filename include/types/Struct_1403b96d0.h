// Struct_1403b96d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403b96d0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t entryCount;                      // 18  std::uint32_t  // src: GUESS (confidence: medium) (size of the source array, added to the needed capacity)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1403b96d0) == 0x20, "Struct_1403b96d0 layout");
static_assert(offsetof(Struct_1403b96d0, unk08) == 0x08, "Struct_1403b96d0 layout");
static_assert(offsetof(Struct_1403b96d0, entryCount) == 0x18, "Struct_1403b96d0 layout");
