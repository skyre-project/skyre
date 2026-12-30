// Struct_141095730 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141095730 {
    unsigned char _pad_0[0x4];
    uint32_t bucketCount;                     // 04  std::uint32_t  // src: GUESS (confidence: medium) (power of two size that masks the hash)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (lowered when a free entry is taken)
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t endMarker;                       // 10  std::uint64_t  // src: GUESS (confidence: medium) (chain walk stops at this address)
    unsigned char _pad_18[0xC00];
    uint64_t unkC18;                          // C18  std::uint64_t
};

static_assert(sizeof(Struct_141095730) == 0xC20, "Struct_141095730 layout");
static_assert(offsetof(Struct_141095730, bucketCount) == 0x04, "Struct_141095730 layout");
static_assert(offsetof(Struct_141095730, freeCount) == 0x08, "Struct_141095730 layout");
static_assert(offsetof(Struct_141095730, unk0C) == 0x0C, "Struct_141095730 layout");
static_assert(offsetof(Struct_141095730, endMarker) == 0x10, "Struct_141095730 layout");
static_assert(offsetof(Struct_141095730, unkC18) == 0xC18, "Struct_141095730 layout");
