// Struct_140ec0590 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ec0590 {
    uint64_t bytesRead;                       // 00  std::uint64_t  // src: GUESS (confidence: medium) (receives how many bytes the read delivered)
};

static_assert(sizeof(Struct_140ec0590) == 0x8, "Struct_140ec0590 layout");
static_assert(offsetof(Struct_140ec0590, bytesRead) == 0x00, "Struct_140ec0590 layout");
