// Struct_1408756c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408756c0 {
    void* buffer;                             // 00  // src: GUESS (confidence: medium) (allocated memory the values are appended to)
    uint32_t capacity;                        // 08  std::uint32_t  // src: GUESS (confidence: medium) (allocated size, doubled on growth)
    uint32_t usedSize;                        // 0C  std::uint32_t  // src: GUESS (confidence: medium) (offset where the next value is written)
    unsigned char _pad_10[0x130];
    uint64_t unk140;                          // 140  std::uint64_t
};

static_assert(sizeof(Struct_1408756c0) == 0x148, "Struct_1408756c0 layout");
static_assert(offsetof(Struct_1408756c0, buffer) == 0x00, "Struct_1408756c0 layout");
static_assert(offsetof(Struct_1408756c0, capacity) == 0x08, "Struct_1408756c0 layout");
static_assert(offsetof(Struct_1408756c0, usedSize) == 0x0C, "Struct_1408756c0 layout");
static_assert(offsetof(Struct_1408756c0, unk140) == 0x140, "Struct_1408756c0 layout");
