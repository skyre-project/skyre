// Struct_1411b8000 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b8000 {
    unsigned char _pad_0[0x28];
    void* navMesh;                            // 28  // src: FO4_PDB (confidence: medium) BSNavmeshInfo::pNavMesh (old: unk28)
};

static_assert(sizeof(Struct_1411b8000) == 0x30, "Struct_1411b8000 layout");
static_assert(offsetof(Struct_1411b8000, navMesh) == 0x28, "Struct_1411b8000 layout");
