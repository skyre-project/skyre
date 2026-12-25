// Struct_14054f690 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14054f690 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_10[0x18];
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_14054f690) == 0x30, "Struct_14054f690 layout");
static_assert(offsetof(Struct_14054f690, unk08) == 0x08, "Struct_14054f690 layout");
static_assert(offsetof(Struct_14054f690, unk28) == 0x28, "Struct_14054f690 layout");
