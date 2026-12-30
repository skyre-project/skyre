// Struct_140d9e690 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d9e690 {
    int64_t taggedText;                       // 00  std::int64_t  // src: GUESS (confidence: medium) (string address with tag bits in the low two bits)
};

static_assert(sizeof(Struct_140d9e690) == 0x8, "Struct_140d9e690 layout");
static_assert(offsetof(Struct_140d9e690, taggedText) == 0x00, "Struct_140d9e690 layout");
