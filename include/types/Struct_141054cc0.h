// Struct_141054cc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141054cc0 {
    void* node;                               // 00  // src: GUESS (confidence: low) (counted game node of a pair of node and shape)
    void* shape;                              // 08  // src: GUESS (confidence: medium) (counted physics shape of the pair)
    unsigned char _pad_10[0x3F0];
    uint64_t unk400;                          // 400  std::uint64_t
};

static_assert(sizeof(Struct_141054cc0) == 0x408, "Struct_141054cc0 layout");
static_assert(offsetof(Struct_141054cc0, node) == 0x00, "Struct_141054cc0 layout");
static_assert(offsetof(Struct_141054cc0, shape) == 0x08, "Struct_141054cc0 layout");
static_assert(offsetof(Struct_141054cc0, unk400) == 0x400, "Struct_141054cc0 layout");
