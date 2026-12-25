// name: GFxValueTaggedSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d0df40
// GFxValueTaggedSlot -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 17 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxValueTaggedSlot {
    int64_t objectInterface;                  // 00  std::int64_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    int64_t value;                            // 08  std::int64_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    char type;                                // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(GFxValueTaggedSlot) == 0x18, "GFxValueTaggedSlot layout");
static_assert(offsetof(GFxValueTaggedSlot, objectInterface) == 0x00, "GFxValueTaggedSlot layout");
static_assert(offsetof(GFxValueTaggedSlot, value) == 0x08, "GFxValueTaggedSlot layout");
static_assert(offsetof(GFxValueTaggedSlot, type) == 0x10, "GFxValueTaggedSlot layout");
