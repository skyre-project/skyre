// Struct_140be3ac0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be3ac0 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* parentOverride;                     // 08  // src: GUESS (confidence: low) (takes the parent override of the transition candidate)
};

static_assert(sizeof(Struct_140be3ac0) == 0x10, "Struct_140be3ac0 layout");
static_assert(offsetof(Struct_140be3ac0, unk00) == 0x00, "Struct_140be3ac0 layout");
static_assert(offsetof(Struct_140be3ac0, parentOverride) == 0x08, "Struct_140be3ac0 layout");
