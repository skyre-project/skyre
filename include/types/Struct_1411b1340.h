// Struct_1411b1340 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b1340 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    uint64_t unk40;                           // 40  std::uint64_t
    uint64_t unitCount;                       // 48  std::uint64_t  // src: GUESS (confidence: medium) (size of the free block in heap units)
};

static_assert(sizeof(Struct_1411b1340) == 0x50, "Struct_1411b1340 layout");
static_assert(offsetof(Struct_1411b1340, unk28) == 0x28, "Struct_1411b1340 layout");
static_assert(offsetof(Struct_1411b1340, unk30) == 0x30, "Struct_1411b1340 layout");
static_assert(offsetof(Struct_1411b1340, unk38) == 0x38, "Struct_1411b1340 layout");
static_assert(offsetof(Struct_1411b1340, unk40) == 0x40, "Struct_1411b1340 layout");
static_assert(offsetof(Struct_1411b1340, unitCount) == 0x48, "Struct_1411b1340 layout");
