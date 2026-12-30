// Struct_1415e3d60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415e3d60 {
    int64_t headNode;                         // 00  std::int64_t  // src: GUESS (confidence: medium) (head node of the tree, end of the walk)
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_1415e3d60) == 0x18, "Struct_1415e3d60 layout");
static_assert(offsetof(Struct_1415e3d60, headNode) == 0x00, "Struct_1415e3d60 layout");
static_assert(offsetof(Struct_1415e3d60, unk08) == 0x08, "Struct_1415e3d60 layout");
static_assert(offsetof(Struct_1415e3d60, unk10) == 0x10, "Struct_1415e3d60 layout");
