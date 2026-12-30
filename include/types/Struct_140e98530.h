// Struct_140e98530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e98530 {
    unsigned char _pad_0[0x18];
    void* vertexPages;                        // 18  // src: GUESS (confidence: medium) (paged table indexed by triangle vertex numbers for the sort key)
    unsigned char _pad_20[0x98];
    uint64_t triangleCount;                   // B8  std::uint64_t  // src: GUESS (confidence: medium) (bound of the loop over all triangles, then sorted)
    unsigned char _pad_C0[0x10];
    void* unkD0;                              // D0
};

static_assert(sizeof(Struct_140e98530) == 0xD8, "Struct_140e98530 layout");
static_assert(offsetof(Struct_140e98530, vertexPages) == 0x18, "Struct_140e98530 layout");
static_assert(offsetof(Struct_140e98530, triangleCount) == 0xB8, "Struct_140e98530 layout");
static_assert(offsetof(Struct_140e98530, unkD0) == 0xD0, "Struct_140e98530 layout");
