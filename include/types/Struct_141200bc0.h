// Struct_141200bc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141200bc0 {
    unsigned char _pad_0[0x10];
    void* navMesh;                            // 10  // src: FO4_PDB (confidence: medium) BSPathingLocation::pNavMesh (old: unk10)
    unsigned char _pad_18[0x10];
    uint16_t unk28;                           // 28  std::uint16_t
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(Struct_141200bc0) == 0x30, "Struct_141200bc0 layout");
static_assert(offsetof(Struct_141200bc0, navMesh) == 0x10, "Struct_141200bc0 layout");
static_assert(offsetof(Struct_141200bc0, unk28) == 0x28, "Struct_141200bc0 layout");
