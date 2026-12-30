// Struct_14051c5b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14051c5b0 {
    unsigned char _pad_0[0x38];
    int64_t unk38;                            // 38  std::int64_t
    uint32_t nodeFlags;                       // 40  std::uint32_t  // src: GUESS (confidence: medium) (bits telling the load progress of the node)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_14051c5b0) == 0x48, "Struct_14051c5b0 layout");
static_assert(offsetof(Struct_14051c5b0, unk38) == 0x38, "Struct_14051c5b0 layout");
static_assert(offsetof(Struct_14051c5b0, nodeFlags) == 0x40, "Struct_14051c5b0 layout");
