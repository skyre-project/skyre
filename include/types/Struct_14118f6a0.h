// Struct_14118f6a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14118f6a0 {
    void* items;                              // 00  // src: GUESS (confidence: medium) (array storage, freed or grown on reserve)
    uint64_t unk08;                           // 08  std::uint64_t
    void* capacity;                           // 10  // src: GUESS (confidence: medium) (set to zero when the storage is freed)
};

static_assert(sizeof(Struct_14118f6a0) == 0x18, "Struct_14118f6a0 layout");
static_assert(offsetof(Struct_14118f6a0, items) == 0x00, "Struct_14118f6a0 layout");
static_assert(offsetof(Struct_14118f6a0, unk08) == 0x08, "Struct_14118f6a0 layout");
static_assert(offsetof(Struct_14118f6a0, capacity) == 0x10, "Struct_14118f6a0 layout");
