// name: FactionCrimeGoldRecord  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1403b5360
// FactionCrimeGoldRecord -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FactionCrimeGoldRecord {
    unsigned char _pad_0[0xC];
    uint32_t capacity;                        // 0C  std::uint32_t  // src: GUESS (confidence: high) (Hash lookups use this value minus one as the bucket index mask) (old: crimeGold)
    uint32_t freeCount;                       // 10  std::uint32_t  // src: GUESS (confidence: high) (Raised on each erase; the map is released when it equals the capacity)
    unsigned char _pad_14[0x4];
    void* chainSentinel;                      // 18  // src: GUESS (confidence: high) (hash chain walks stop when the next pointer equals it)
    unsigned char _pad_20[0x8];
    void* buckets;                            // 28  // src: GUESS (confidence: high) (hash bucket array indexed by CRC32 of the key)
};

static_assert(sizeof(FactionCrimeGoldRecord) == 0x30, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, capacity) == 0x0C, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, freeCount) == 0x10, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, chainSentinel) == 0x18, "FactionCrimeGoldRecord layout");
static_assert(offsetof(FactionCrimeGoldRecord, buckets) == 0x28, "FactionCrimeGoldRecord layout");
