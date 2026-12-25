// name: GFxValueSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d15060
// GFxValueSlot -- a plain struct, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 4 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxValueSlot {
    unsigned char _pad_0[0x8];
    int32_t valueType;                        // 08  std::int32_t  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(GFxValueSlot) == 0x10, "GFxValueSlot layout");
static_assert(offsetof(GFxValueSlot, valueType) == 0x08, "GFxValueSlot layout");
