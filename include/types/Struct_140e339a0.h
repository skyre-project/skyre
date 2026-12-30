// Struct_140e339a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e339a0 {
    void* entries;                            // 00  // src: GUESS (confidence: medium) (storage of pointers, elements moved, inserted, freed)
    uint64_t size;                            // 08  std::uint64_t  // src: GUESS (confidence: medium) (element count, set to the new size on resize)
    void* capacity;                           // 10  // src: GUESS (confidence: medium) (compared halved with new size before shrinking, reset on free)
};

static_assert(sizeof(Struct_140e339a0) == 0x18, "Struct_140e339a0 layout");
static_assert(offsetof(Struct_140e339a0, entries) == 0x00, "Struct_140e339a0 layout");
static_assert(offsetof(Struct_140e339a0, size) == 0x08, "Struct_140e339a0 layout");
static_assert(offsetof(Struct_140e339a0, capacity) == 0x10, "Struct_140e339a0 layout");
