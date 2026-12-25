// name: GFxValueTagPayload  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140d0da30
// GFxValueTagPayload -- a plain struct, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GFxValueTagPayload {
    uint8_t valueType;                        // 00  std::uint8_t  // src: GUESS (confidence: medium) +0x0 (old: unk00)
    unsigned char _pad_1[0x7];
    void* payload;                            // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
};

static_assert(sizeof(GFxValueTagPayload) == 0x10, "GFxValueTagPayload layout");
static_assert(offsetof(GFxValueTagPayload, valueType) == 0x00, "GFxValueTagPayload layout");
static_assert(offsetof(GFxValueTagPayload, payload) == 0x08, "GFxValueTagPayload layout");
