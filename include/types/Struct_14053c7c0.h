// Struct_14053c7c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14053c7c0 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (pointer array of the heap that entries sift through)
    unsigned char _pad_8[0x8];
    uint32_t count;                           // 10  std::uint32_t  // src: GUESS (confidence: medium) (number of heap entries, halved to start building the heap)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_14053c7c0) == 0x18, "Struct_14053c7c0 layout");
static_assert(offsetof(Struct_14053c7c0, entries) == 0x00, "Struct_14053c7c0 layout");
static_assert(offsetof(Struct_14053c7c0, count) == 0x10, "Struct_14053c7c0 layout");
