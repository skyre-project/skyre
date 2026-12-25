// name: NavmeshPathResult  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404e7920
// NavmeshPathResult -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NavmeshPathResult {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(NavmeshPathResult) == 0x20, "NavmeshPathResult layout");
static_assert(offsetof(NavmeshPathResult, unk08) == 0x08, "NavmeshPathResult layout");
static_assert(offsetof(NavmeshPathResult, unk10) == 0x10, "NavmeshPathResult layout");
static_assert(offsetof(NavmeshPathResult, unk18) == 0x18, "NavmeshPathResult layout");
