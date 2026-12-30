// Struct_140608660 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140608660 {
    unsigned char _pad_0[0x8];
    void* paths;                              // 08  // src: GUESS (confidence: medium) (array of file path strings)
    unsigned char _pad_10[0x8];
    int32_t pathCount;                        // 18  std::int32_t  // src: GUESS (confidence: medium) (bounds the loop over the paths)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140608660) == 0x20, "Struct_140608660 layout");
static_assert(offsetof(Struct_140608660, paths) == 0x08, "Struct_140608660 layout");
static_assert(offsetof(Struct_140608660, pathCount) == 0x18, "Struct_140608660 layout");
