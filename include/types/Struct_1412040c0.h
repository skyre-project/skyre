// Struct_1412040c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412040c0 {
    void* ptr;                                // 00  // src: FO4_PDB (confidence: medium) BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>::pPtr (old: unk00)
};

static_assert(sizeof(Struct_1412040c0) == 0x8, "Struct_1412040c0 layout");
static_assert(offsetof(Struct_1412040c0, ptr) == 0x00, "Struct_1412040c0 layout");
