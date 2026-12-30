// Struct_1408272b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408272b0 {
    void* object;                             // 00  // src: FO4_PDB (confidence: medium) BGSObjectInstance::pObject (old: unk00)
    int64_t extraLists;                       // 08  std::int64_t  // src: GUESS (confidence: medium) (extra data of an inventory entry, tested for being present)
};

static_assert(sizeof(Struct_1408272b0) == 0x10, "Struct_1408272b0 layout");
static_assert(offsetof(Struct_1408272b0, object) == 0x00, "Struct_1408272b0 layout");
static_assert(offsetof(Struct_1408272b0, extraLists) == 0x08, "Struct_1408272b0 layout");
