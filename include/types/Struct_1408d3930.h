// Struct_1408d3930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408d3930 {
    unsigned char _pad_0[0xC];
    uint32_t tableCapacity;                   // 0C  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash into the table)
    unsigned char _pad_10[0x8];
    void* chainEnd;                           // 18  // src: GUESS (confidence: medium) (walking a hash chain stops when the entry equals it)
    unsigned char _pad_20[0x8];
    void* entries;                            // 28  // src: GUESS (confidence: medium) (hash table entry storage, indexed by masked hash)
    void* valueBuffer;                        // 30  // src: GUESS (confidence: medium) (byte buffer, entry offsets point into it, reserve advances it)
};

static_assert(sizeof(Struct_1408d3930) == 0x38, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, tableCapacity) == 0x0C, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, chainEnd) == 0x18, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, entries) == 0x28, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, valueBuffer) == 0x30, "Struct_1408d3930 layout");
