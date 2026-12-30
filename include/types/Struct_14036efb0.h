// Struct_14036efb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1403715c0;

struct Struct_14036efb0 {
    unsigned char _pad_0[0xC];
    uint32_t bucketCount;                     // 0C  std::uint32_t  // src: GUESS (confidence: medium) (number of entries, minus one it masks the hash)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    Struct_1403715c0* buckets;                // 28  (retail code: Struct_1403715c0)  // src: GUESS (confidence: medium) (hash table storage walked and indexed by hash)
};

static_assert(sizeof(Struct_14036efb0) == 0x30, "Struct_14036efb0 layout");
static_assert(offsetof(Struct_14036efb0, bucketCount) == 0x0C, "Struct_14036efb0 layout");
static_assert(offsetof(Struct_14036efb0, unk18) == 0x18, "Struct_14036efb0 layout");
static_assert(offsetof(Struct_14036efb0, buckets) == 0x28, "Struct_14036efb0 layout");
