// Struct_140b21150 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b21150 {
    void* expressionText;                     // 00  // src: GUESS (confidence: medium) (text of the expression)
    int32_t textSize;                         // 08  std::int32_t  // src: GUESS (confidence: medium) (size of the text including the terminator)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(Struct_140b21150) == 0x10, "Struct_140b21150 layout");
static_assert(offsetof(Struct_140b21150, expressionText) == 0x00, "Struct_140b21150 layout");
static_assert(offsetof(Struct_140b21150, textSize) == 0x08, "Struct_140b21150 layout");
