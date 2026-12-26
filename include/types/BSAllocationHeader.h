// name: BSAllocationHeader  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140edb9b0
// BSAllocationHeader -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSAllocationHeader {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t blockSize;                       // 08  std::uint64_t  // src: GUESS (confidence: high) (set to the requested size when the read buffer block is handed out)
};

static_assert(sizeof(BSAllocationHeader) == 0x10, "BSAllocationHeader layout");
static_assert(offsetof(BSAllocationHeader, unk00) == 0x00, "BSAllocationHeader layout");
static_assert(offsetof(BSAllocationHeader, blockSize) == 0x08, "BSAllocationHeader layout");
