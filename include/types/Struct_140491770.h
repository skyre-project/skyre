// Struct_140491770 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140491770 {
    void* params;                             // 00  // src: FO4_PDB (confidence: high) BGSProcessContext::rParams (old: unk00)
    int64_t execState;                        // 08  std::int64_t  // src: FO4_PDB (confidence: high) BGSProcessContext::rExecState (old: unk08)
};

static_assert(sizeof(Struct_140491770) == 0x10, "Struct_140491770 layout");
static_assert(offsetof(Struct_140491770, params) == 0x00, "Struct_140491770 layout");
static_assert(offsetof(Struct_140491770, execState) == 0x08, "Struct_140491770 layout");
