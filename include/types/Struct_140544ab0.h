// Struct_140544ab0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140544ab0 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    uint32_t capacity;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (compared with the needed size before growing)
    unsigned char _pad_14[0x4];
    uint32_t count;                           // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of entries, added to the new ones)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140544ab0) == 0x20, "Struct_140544ab0 layout");
static_assert(offsetof(Struct_140544ab0, unk08) == 0x08, "Struct_140544ab0 layout");
static_assert(offsetof(Struct_140544ab0, capacity) == 0x10, "Struct_140544ab0 layout");
static_assert(offsetof(Struct_140544ab0, count) == 0x18, "Struct_140544ab0 layout");
