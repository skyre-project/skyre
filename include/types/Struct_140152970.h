// Struct_140152970 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 22 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 22 functions, 24 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140152970 {
    unsigned char _pad_0[0x110];
    void* entries;                            // 110  // src: GUESS (confidence: medium) (pointer array of the database entries, searched by key)
    uint32_t unk118;                          // 118  std::uint32_t
    unsigned char _pad_11C[0x10];
    uint32_t tableLock;                       // 12C  std::uint32_t  // src: GUESS (confidence: medium) (reader count with a write bit, raised before walking the entries)
    unsigned char _pad_130[0xF8];
    uint32_t activeQueueIndex;                // 228  std::uint32_t  // src: GUESS (confidence: medium) (zero or one, swapped to choose which release queue is used)
    unsigned char _pad_22C[0x4];
    void* unk230;                             // 230
};

static_assert(sizeof(Struct_140152970) == 0x238, "Struct_140152970 layout");
static_assert(offsetof(Struct_140152970, entries) == 0x110, "Struct_140152970 layout");
static_assert(offsetof(Struct_140152970, unk118) == 0x118, "Struct_140152970 layout");
static_assert(offsetof(Struct_140152970, tableLock) == 0x12C, "Struct_140152970 layout");
static_assert(offsetof(Struct_140152970, activeQueueIndex) == 0x228, "Struct_140152970 layout");
static_assert(offsetof(Struct_140152970, unk230) == 0x230, "Struct_140152970 layout");
