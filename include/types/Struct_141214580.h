// Struct_141214580 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141214580 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0xF8];
    uint32_t arbiterCount;                    // 108  std::uint32_t  // src: GUESS (confidence: medium) (number of matched arbiters must equal it)
    unsigned char _pad_10C[0x4];
    uint32_t unk110;                          // 110  std::uint32_t
    unsigned char _pad_114[0x4];
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0x3F8];
    uint32_t agentCount;                      // 518  std::uint32_t  // src: GUESS (confidence: medium) (number of matched agents must equal it)
    unsigned char _pad_51C[0x4];
};

static_assert(sizeof(Struct_141214580) == 0x520, "Struct_141214580 layout");
static_assert(offsetof(Struct_141214580, unk00) == 0x00, "Struct_141214580 layout");
static_assert(offsetof(Struct_141214580, unk08) == 0x08, "Struct_141214580 layout");
static_assert(offsetof(Struct_141214580, arbiterCount) == 0x108, "Struct_141214580 layout");
static_assert(offsetof(Struct_141214580, unk110) == 0x110, "Struct_141214580 layout");
static_assert(offsetof(Struct_141214580, unk118) == 0x118, "Struct_141214580 layout");
static_assert(offsetof(Struct_141214580, agentCount) == 0x518, "Struct_141214580 layout");
