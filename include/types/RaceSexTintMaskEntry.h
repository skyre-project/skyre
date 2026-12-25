// name: RaceSexTintMaskEntry  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_14075ceb0
// RaceSexTintMaskEntry -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct RaceSexTintMaskEntry {
    unsigned char _pad_0[0x8];
    uint32_t color;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) (set from the chosen preset color entry for this tint mask)
    uint32_t alpha;                           // 0C  std::uint32_t  // src: GUESS (confidence: medium) (set from the preset's value list; zeroed to drop the other blended mask)
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(RaceSexTintMaskEntry) == 0x18, "RaceSexTintMaskEntry layout");
static_assert(offsetof(RaceSexTintMaskEntry, color) == 0x08, "RaceSexTintMaskEntry layout");
static_assert(offsetof(RaceSexTintMaskEntry, alpha) == 0x0C, "RaceSexTintMaskEntry layout");
static_assert(offsetof(RaceSexTintMaskEntry, unk10) == 0x10, "RaceSexTintMaskEntry layout");
