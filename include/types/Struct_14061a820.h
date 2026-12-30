// Struct_14061a820 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14061a820 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unk10;                              // 10
    uint64_t freeHead;                        // 18  std::uint64_t  // src: GUESS (confidence: medium) (first node of the list of nodes kept for reuse)
};

static_assert(sizeof(Struct_14061a820) == 0x20, "Struct_14061a820 layout");
static_assert(offsetof(Struct_14061a820, unk08) == 0x08, "Struct_14061a820 layout");
static_assert(offsetof(Struct_14061a820, unk0C) == 0x0C, "Struct_14061a820 layout");
static_assert(offsetof(Struct_14061a820, unk10) == 0x10, "Struct_14061a820 layout");
static_assert(offsetof(Struct_14061a820, freeHead) == 0x18, "Struct_14061a820 layout");
