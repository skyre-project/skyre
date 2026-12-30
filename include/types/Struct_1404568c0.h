// Struct_1404568c0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404568c0 {
    unsigned char _pad_0[0x4];
    uint32_t bucketCount;                     // 04  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash to a bucket index)
    uint32_t freeCount;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (free buckets, lowered when one is taken)
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t endMarker;                       // 10  std::uint64_t  // src: GUESS (confidence: medium) (chain walk stops when the next entry equals it)
    unsigned char _pad_18[0x300];
    uint64_t unk318;                          // 318  std::uint64_t
};

static_assert(sizeof(Struct_1404568c0) == 0x320, "Struct_1404568c0 layout");
static_assert(offsetof(Struct_1404568c0, bucketCount) == 0x04, "Struct_1404568c0 layout");
static_assert(offsetof(Struct_1404568c0, freeCount) == 0x08, "Struct_1404568c0 layout");
static_assert(offsetof(Struct_1404568c0, unk0C) == 0x0C, "Struct_1404568c0 layout");
static_assert(offsetof(Struct_1404568c0, endMarker) == 0x10, "Struct_1404568c0 layout");
static_assert(offsetof(Struct_1404568c0, unk318) == 0x318, "Struct_1404568c0 layout");
