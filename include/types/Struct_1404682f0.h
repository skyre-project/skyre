// Struct_1404682f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404682f0 {
    void* unk00;                              // 00
    void* execState;                          // 08  // src: FO4_PDB (confidence: medium) BGSProcessContext::rExecState (old: unk08)
};

static_assert(sizeof(Struct_1404682f0) == 0x10, "Struct_1404682f0 layout");
static_assert(offsetof(Struct_1404682f0, unk00) == 0x00, "Struct_1404682f0 layout");
static_assert(offsetof(Struct_1404682f0, execState) == 0x08, "Struct_1404682f0 layout");
