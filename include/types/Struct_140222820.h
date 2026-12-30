// Struct_140222820 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140222820 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (storage of the counted node pointers)
    int64_t unk08;                            // 08  std::int64_t
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of items, set to zero to empty)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140222820) == 0x18, "Struct_140222820 layout");
static_assert(offsetof(Struct_140222820, items) == 0x00, "Struct_140222820 layout");
static_assert(offsetof(Struct_140222820, unk08) == 0x08, "Struct_140222820 layout");
static_assert(offsetof(Struct_140222820, count) == 0x10, "Struct_140222820 layout");
