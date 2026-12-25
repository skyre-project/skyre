// Struct_14021f3b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14021f3b0 {
    void* ptr;                                // 00  // src: FO4_PDB (confidence: medium) BSTSmartPointer<BipedAnim,BSTSmartPointerIntrusiveRefCount>::pPtr (old: unk00)
};

static_assert(sizeof(Struct_14021f3b0) == 0x8, "Struct_14021f3b0 layout");
static_assert(offsetof(Struct_14021f3b0, ptr) == 0x00, "Struct_14021f3b0 layout");
