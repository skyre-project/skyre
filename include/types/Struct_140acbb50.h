// Struct_140acbb50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140acbb50 {
    void* nodes;                              // 00  // src: GUESS (confidence: medium) (array of 0x90 byte node records, reported as active nodes)
    int32_t count;                            // 08  std::int32_t  // src: GUESS (confidence: medium) (loop limit over the node records)
    uint32_t capacityAndFlags;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (allocated size is taken from the low 30 bits)
};

static_assert(sizeof(Struct_140acbb50) == 0x10, "Struct_140acbb50 layout");
static_assert(offsetof(Struct_140acbb50, nodes) == 0x00, "Struct_140acbb50 layout");
static_assert(offsetof(Struct_140acbb50, count) == 0x08, "Struct_140acbb50 layout");
static_assert(offsetof(Struct_140acbb50, capacityAndFlags) == 0x0C, "Struct_140acbb50 layout");
