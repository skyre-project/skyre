// Struct_140ecb950 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ecb950 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    char stateFlags;                          // 10  // src: GUESS (confidence: medium) (bit tested before reading, low bits cleared on close)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_140ecb950) == 0x18, "Struct_140ecb950 layout");
static_assert(offsetof(Struct_140ecb950, unk00) == 0x00, "Struct_140ecb950 layout");
static_assert(offsetof(Struct_140ecb950, stateFlags) == 0x10, "Struct_140ecb950 layout");
