// Struct_14040e8b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14040e8b0 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0xF8];
    void* nodesEnd;                           // 100  // src: GUESS (confidence: medium) (its address marks the end of the nodes in the block)
};

static_assert(sizeof(Struct_14040e8b0) == 0x108, "Struct_14040e8b0 layout");
static_assert(offsetof(Struct_14040e8b0, unk00) == 0x00, "Struct_14040e8b0 layout");
static_assert(offsetof(Struct_14040e8b0, nodesEnd) == 0x100, "Struct_14040e8b0 layout");
