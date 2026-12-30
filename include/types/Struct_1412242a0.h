// Struct_1412242a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412242a0 {
    unsigned char _pad_0[0x8];
    void* strings;                            // 08  // src: GUESS (confidence: medium) (storage of the counted strings)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t stringCount;                     // 18  std::uint32_t  // src: GUESS (confidence: medium) (set to the number of strings read)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1412242a0) == 0x20, "Struct_1412242a0 layout");
static_assert(offsetof(Struct_1412242a0, strings) == 0x08, "Struct_1412242a0 layout");
static_assert(offsetof(Struct_1412242a0, unk10) == 0x10, "Struct_1412242a0 layout");
static_assert(offsetof(Struct_1412242a0, stringCount) == 0x18, "Struct_1412242a0 layout");
