// Struct_140d69aa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d69aa0 {
    unsigned char _pad_0[0x8];
    uint64_t entryCount;                      // 08  std::uint64_t  // src: GUESS (confidence: medium) (loop limit over the elements visited by the collector)
};

static_assert(sizeof(Struct_140d69aa0) == 0x10, "Struct_140d69aa0 layout");
static_assert(offsetof(Struct_140d69aa0, entryCount) == 0x08, "Struct_140d69aa0 layout");
