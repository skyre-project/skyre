// Struct_1401d00f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1401d0240;

struct Struct_1401d00f0 {
    unsigned char _pad_0[0xC];
    uint32_t tableCapacity;                   // 0C  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash)
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    void* chainEnd;                           // 18  // src: GUESS (confidence: medium) (marker that ends every hash chain)
    unsigned char _pad_20[0x8];
    Struct_1401d0240* entries;                // 28  // src: GUESS (confidence: medium) (array of the hash table slots)
};

static_assert(sizeof(Struct_1401d00f0) == 0x30, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, tableCapacity) == 0x0C, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, unk10) == 0x10, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, chainEnd) == 0x18, "Struct_1401d00f0 layout");
static_assert(offsetof(Struct_1401d00f0, entries) == 0x28, "Struct_1401d00f0 layout");
