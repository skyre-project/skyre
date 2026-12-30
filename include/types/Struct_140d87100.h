// Struct_140d87100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 17 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 17 functions, 33 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d87100 {
    unsigned char _pad_0[0x8];
    Struct_140d87100* next;                   // 08  // src: GUESS (confidence: medium) (set to the following node when linked into the collector list)
    uint32_t refCount;                        // 10  std::uint32_t  // src: GUESS (confidence: medium) (reference count in the low bits, collector marks above)
    unsigned char _pad_14[0x4];
    Struct_140d87100* prev;                   // 18  // src: GUESS (confidence: medium) (set to the preceding node when linked into the collector list)
};

static_assert(sizeof(Struct_140d87100) == 0x20, "Struct_140d87100 layout");
static_assert(offsetof(Struct_140d87100, next) == 0x08, "Struct_140d87100 layout");
static_assert(offsetof(Struct_140d87100, refCount) == 0x10, "Struct_140d87100 layout");
static_assert(offsetof(Struct_140d87100, prev) == 0x18, "Struct_140d87100 layout");
