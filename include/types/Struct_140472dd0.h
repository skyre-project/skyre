// Struct_140472dd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140472dd0 {
    unsigned char _pad_0[0x8];
    int64_t execState;                        // 08  std::int64_t  // src: FO4_PDB (confidence: high) BGSProcessContext::rExecState (old: unk08)
};

static_assert(sizeof(Struct_140472dd0) == 0x10, "Struct_140472dd0 layout");
static_assert(offsetof(Struct_140472dd0, execState) == 0x08, "Struct_140472dd0 layout");
