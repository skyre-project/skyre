// Struct_1401cac40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401cac40 {
    unsigned char _pad_0[0x4];
    int32_t groupSize;                        // 04  std::int32_t  // src: GUESS (confidence: medium) (end position minus start, written into the group header)
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    int32_t fileOffset;                       // 18  std::int32_t  // src: GUESS (confidence: medium) (file position where the group header was written)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1401cac40) == 0x20, "Struct_1401cac40 layout");
static_assert(offsetof(Struct_1401cac40, groupSize) == 0x04, "Struct_1401cac40 layout");
static_assert(offsetof(Struct_1401cac40, unk10) == 0x10, "Struct_1401cac40 layout");
static_assert(offsetof(Struct_1401cac40, fileOffset) == 0x18, "Struct_1401cac40 layout");
