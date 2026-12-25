// name: GFxTaggedValueSlot  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d0bc90
// GFxTaggedValueSlot -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxTaggedValueSlot {
    uint8_t valueType;                        // 00  std::uint8_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_1[0x7];
    void* valueData;                          // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(GFxTaggedValueSlot) == 0x10, "GFxTaggedValueSlot layout");
static_assert(offsetof(GFxTaggedValueSlot, valueType) == 0x00, "GFxTaggedValueSlot layout");
static_assert(offsetof(GFxTaggedValueSlot, valueData) == 0x08, "GFxTaggedValueSlot layout");
