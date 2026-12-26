// name: NavmeshPathResult  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1404e7920
// NavmeshPathResult -- a plain struct, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 7 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct NavmeshPathResult {
    unsigned char _pad_0[0x8];
    clib::BSTArray<void> nodes;               // 08  BSTArray  // src: GUESS (confidence: medium) (data of the array the searches fill with 32-byte path entries) // size: src: GUESS (confidence: medium) (element count of the array of 32-byte search results); capacity: src: GUESS (confidence: high) (compared with the needed count before the node array is reallocated)
};

static_assert(sizeof(NavmeshPathResult) == 0x20, "NavmeshPathResult layout");
static_assert(offsetof(NavmeshPathResult, nodes) == 0x08, "NavmeshPathResult layout");
static_assert(offsetof(NavmeshPathResult, nodes.capacity) == 0x10, "NavmeshPathResult layout");
static_assert(offsetof(NavmeshPathResult, nodes.size) == 0x18, "NavmeshPathResult layout");
