// Struct_140818d00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140818d00 {
    unsigned char _pad_0[0x8];
    int64_t targets;                          // 08  std::int64_t  // src: GUESS (confidence: medium) (array of target records searched by the target test)
    unsigned char _pad_10[0x8];
    uint32_t targetCount;                     // 18  std::uint32_t  // src: GUESS (confidence: medium) (bound of the loops over the target records)
    unsigned char _pad_1C[0x4];
    void* members;                            // 20  // src: GUESS (confidence: medium) (array the new group member is appended to)
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140818d00) == 0x38, "Struct_140818d00 layout");
static_assert(offsetof(Struct_140818d00, targets) == 0x08, "Struct_140818d00 layout");
static_assert(offsetof(Struct_140818d00, targetCount) == 0x18, "Struct_140818d00 layout");
static_assert(offsetof(Struct_140818d00, members) == 0x20, "Struct_140818d00 layout");
static_assert(offsetof(Struct_140818d00, unk30) == 0x30, "Struct_140818d00 layout");
