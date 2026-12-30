// Struct_141492010 -- a plain struct without RTTI, found by its use: 16 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 16 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141492010 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t parentType;                      // 10  std::uint64_t  // src: GUESS (confidence: medium) (type searched next when a name is not found here)
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    uint32_t packedLinkState;                 // 20  std::uint32_t  // src: GUESS (confidence: medium) (low two bits are the link state, above are counts)
    uint32_t packedVariableCounts;            // 24  std::uint32_t  // src: GUESS (confidence: medium) (three packed counts that give offsets into the linked data)
    uint32_t packedFunctionCounts;            // 28  std::uint32_t  // src: GUESS (confidence: medium) (packed counts of empty state functions and named states)
    unsigned char _pad_2C[0x4];
    uint64_t memberEntries;                   // 30  std::uint64_t  // src: GUESS (confidence: medium) (linked table base, or node chain before linking)
};

static_assert(sizeof(Struct_141492010) == 0x38, "Struct_141492010 layout");
static_assert(offsetof(Struct_141492010, unk08) == 0x08, "Struct_141492010 layout");
static_assert(offsetof(Struct_141492010, parentType) == 0x10, "Struct_141492010 layout");
static_assert(offsetof(Struct_141492010, unk18) == 0x18, "Struct_141492010 layout");
static_assert(offsetof(Struct_141492010, packedLinkState) == 0x20, "Struct_141492010 layout");
static_assert(offsetof(Struct_141492010, packedVariableCounts) == 0x24, "Struct_141492010 layout");
static_assert(offsetof(Struct_141492010, packedFunctionCounts) == 0x28, "Struct_141492010 layout");
static_assert(offsetof(Struct_141492010, memberEntries) == 0x30, "Struct_141492010 layout");
