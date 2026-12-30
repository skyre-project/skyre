// Struct_141498fc0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_141499650;

struct Struct_141498fc0 {
    unsigned char _pad_0[0x8];
    uint32_t count;                           // 08  std::uint32_t  // src: GUESS (confidence: medium) (raised at insertion, zero after clearing)
    uint32_t allocatedSize;                   // 0C  std::uint32_t  // src: GUESS (confidence: low) (moves by a fixed amount per node allocated)
    Struct_141499650* root;                   // 10  (retail code: Struct_141499650)  // src: GUESS (confidence: medium) (top node where searches start)
    void* freeNodes;                          // 18  // src: GUESS (confidence: medium) (list of nodes ready for reuse)
};

static_assert(sizeof(Struct_141498fc0) == 0x20, "Struct_141498fc0 layout");
static_assert(offsetof(Struct_141498fc0, count) == 0x08, "Struct_141498fc0 layout");
static_assert(offsetof(Struct_141498fc0, allocatedSize) == 0x0C, "Struct_141498fc0 layout");
static_assert(offsetof(Struct_141498fc0, root) == 0x10, "Struct_141498fc0 layout");
static_assert(offsetof(Struct_141498fc0, freeNodes) == 0x18, "Struct_141498fc0 layout");
