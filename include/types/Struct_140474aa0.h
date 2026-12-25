// Struct_140474aa0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140474aa0 {
    void* params;                             // 00  // src: FO4_PDB (confidence: medium) BGSProcessContext::rParams (old: unk00)
    void* execState;                          // 08  // src: FO4_PDB (confidence: medium) BGSProcessContext::rExecState (old: unk08)
};

static_assert(sizeof(Struct_140474aa0) == 0x10, "Struct_140474aa0 layout");
static_assert(offsetof(Struct_140474aa0, params) == 0x00, "Struct_140474aa0 layout");
static_assert(offsetof(Struct_140474aa0, execState) == 0x08, "Struct_140474aa0 layout");
