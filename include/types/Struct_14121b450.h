// Struct_14121b450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14121b450 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* movementState;                      // 28  // src: FO4_PDB (confidence: medium) PathFollowerStateUpdateData::rMovementState (old: unk28)
};

static_assert(sizeof(Struct_14121b450) == 0x30, "Struct_14121b450 layout");
static_assert(offsetof(Struct_14121b450, unk18) == 0x18, "Struct_14121b450 layout");
static_assert(offsetof(Struct_14121b450, movementState) == 0x28, "Struct_14121b450 layout");
