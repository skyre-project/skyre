// Struct_1411c7090 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411c7090 {
    unsigned char _pad_0[0x90];
    void* unk90;                              // 90
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint32_t nodeCount;                       // A0  std::uint32_t  // src: GUESS (confidence: medium) (number of path nodes, last node is taken with it)
    unsigned char _pad_A4[0x4];
};

static_assert(sizeof(Struct_1411c7090) == 0xA8, "Struct_1411c7090 layout");
static_assert(offsetof(Struct_1411c7090, unk90) == 0x90, "Struct_1411c7090 layout");
static_assert(offsetof(Struct_1411c7090, unk98) == 0x98, "Struct_1411c7090 layout");
static_assert(offsetof(Struct_1411c7090, nodeCount) == 0xA0, "Struct_1411c7090 layout");
