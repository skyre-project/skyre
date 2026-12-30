// Struct_140ba70a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ba70a0 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (ring storage of the added bodies)
    int32_t capacity;                         // 08  std::int32_t  // src: GUESS (confidence: medium) (indices wrap at it, doubled when full)
    int32_t head;                             // 0C  std::int32_t  // src: GUESS (confidence: medium) (index of the oldest body, advanced on removal)
    int32_t tail;                             // 10  std::int32_t  // src: GUESS (confidence: medium) (index where the next body is written, wraps to zero)
    int32_t count;                            // 14  std::int32_t  // src: GUESS (confidence: medium) (bodies in the queue, up on add, down on removal)
};

static_assert(sizeof(Struct_140ba70a0) == 0x18, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, entries) == 0x00, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, capacity) == 0x08, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, head) == 0x0C, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, tail) == 0x10, "Struct_140ba70a0 layout");
static_assert(offsetof(Struct_140ba70a0, count) == 0x14, "Struct_140ba70a0 layout");
