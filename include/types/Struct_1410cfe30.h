// Struct_1410cfe30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410cfe30 {
    unsigned char _pad_0[0x8];
    int32_t processedSize;                    // 08  std::int32_t  // src: GUESS (confidence: medium) (sum of the bytes read or written so far)
    unsigned char _pad_C[0xC];
    void* transferFunction;                   // 18  // src: GUESS (confidence: medium) (function that reads or writes the stream bytes)
};

static_assert(sizeof(Struct_1410cfe30) == 0x20, "Struct_1410cfe30 layout");
static_assert(offsetof(Struct_1410cfe30, processedSize) == 0x08, "Struct_1410cfe30 layout");
static_assert(offsetof(Struct_1410cfe30, transferFunction) == 0x18, "Struct_1410cfe30 layout");
