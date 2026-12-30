// Struct_14019c840 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14019c840 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    uint32_t retiredCount;                    // 18  std::uint32_t  // src: GUESS (confidence: medium) (number of retired nodes, freed when a threshold is reached)
    unsigned char _pad_1C[0x4];
    void* retiredNodes;                       // 20  // src: GUESS (confidence: medium) (head of the list of retired queue nodes)
};

static_assert(sizeof(Struct_14019c840) == 0x28, "Struct_14019c840 layout");
static_assert(offsetof(Struct_14019c840, unk00) == 0x00, "Struct_14019c840 layout");
static_assert(offsetof(Struct_14019c840, unk08) == 0x08, "Struct_14019c840 layout");
static_assert(offsetof(Struct_14019c840, unk10) == 0x10, "Struct_14019c840 layout");
static_assert(offsetof(Struct_14019c840, retiredCount) == 0x18, "Struct_14019c840 layout");
static_assert(offsetof(Struct_14019c840, retiredNodes) == 0x20, "Struct_14019c840 layout");
