// Struct_1411b6b80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b6b80 {
    unsigned char _pad_0[0x38];
    void* cell;                               // 38  // src: FO4_PDB (confidence: medium) BSNavmeshInfo::spCell (old: unk38)
};

static_assert(sizeof(Struct_1411b6b80) == 0x40, "Struct_1411b6b80 layout");
static_assert(offsetof(Struct_1411b6b80, cell) == 0x38, "Struct_1411b6b80 layout");
