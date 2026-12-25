// name: BSGridIdArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404bec80
// BSGridIdArray -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSGridIdArray {
    unsigned char _pad_0[0x8];
    void* data;                               // 08  // src: GUESS (confidence: medium) +0x8 (old: unk08)
    uint32_t capacity;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(BSGridIdArray) == 0x20, "BSGridIdArray layout");
static_assert(offsetof(BSGridIdArray, data) == 0x08, "BSGridIdArray layout");
static_assert(offsetof(BSGridIdArray, capacity) == 0x10, "BSGridIdArray layout");
static_assert(offsetof(BSGridIdArray, count) == 0x18, "BSGridIdArray layout");
