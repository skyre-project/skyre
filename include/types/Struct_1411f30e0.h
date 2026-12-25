// Struct_1411f30e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f30e0 {
    void* ptr;                                // 00  // src: FO4_PDB (confidence: high) BSTSmartPointer<BSActorPathingMessageQueue,BSTSmartPointerIntrusiveRefCount>::pPtr (old: unk00)
};

static_assert(sizeof(Struct_1411f30e0) == 0x8, "Struct_1411f30e0 layout");
static_assert(offsetof(Struct_1411f30e0, ptr) == 0x00, "Struct_1411f30e0 layout");
