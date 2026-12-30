// Struct_1415a0260 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415a0260 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t capacity;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (string capacity, sixteen or more means text on the heap)
};

static_assert(sizeof(Struct_1415a0260) == 0x20, "Struct_1415a0260 layout");
static_assert(offsetof(Struct_1415a0260, unk00) == 0x00, "Struct_1415a0260 layout");
static_assert(offsetof(Struct_1415a0260, unk10) == 0x10, "Struct_1415a0260 layout");
static_assert(offsetof(Struct_1415a0260, capacity) == 0x18, "Struct_1415a0260 layout");
