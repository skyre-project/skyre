// Struct_141499650 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141499650 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x1C];
    void* children;                           // 20  // src: GUESS (confidence: medium) (first of the child node pointers of a tree node)
    int64_t unk28;                            // 28  std::int64_t
    unsigned char _pad_30[0x38];
    int32_t keyCount;                         // 68  std::int32_t  // src: GUESS (confidence: medium) (number of keys, zero in a new tree node)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_141499650) == 0x70, "Struct_141499650 layout");
static_assert(offsetof(Struct_141499650, unk00) == 0x00, "Struct_141499650 layout");
static_assert(offsetof(Struct_141499650, children) == 0x20, "Struct_141499650 layout");
static_assert(offsetof(Struct_141499650, unk28) == 0x28, "Struct_141499650 layout");
static_assert(offsetof(Struct_141499650, keyCount) == 0x68, "Struct_141499650 layout");
