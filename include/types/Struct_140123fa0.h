// Struct_140123fa0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140123fa0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x8];
    uint64_t length;                          // 10  std::uint64_t  // src: GUESS (confidence: medium) (number of characters compared)
    uint64_t capacity;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (sixteen or more means the text is on the heap)
};

static_assert(sizeof(Struct_140123fa0) == 0x20, "Struct_140123fa0 layout");
static_assert(offsetof(Struct_140123fa0, unk00) == 0x00, "Struct_140123fa0 layout");
static_assert(offsetof(Struct_140123fa0, length) == 0x10, "Struct_140123fa0 layout");
static_assert(offsetof(Struct_140123fa0, capacity) == 0x18, "Struct_140123fa0 layout");
