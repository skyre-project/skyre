// Struct_140bc0e70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bc0e70 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    int32_t entryCount;                       // 10  std::int32_t  // src: GUESS (confidence: medium) (size of the source array, used as loop and size limit)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140bc0e70) == 0x18, "Struct_140bc0e70 layout");
static_assert(offsetof(Struct_140bc0e70, unk00) == 0x00, "Struct_140bc0e70 layout");
static_assert(offsetof(Struct_140bc0e70, entryCount) == 0x10, "Struct_140bc0e70 layout");
