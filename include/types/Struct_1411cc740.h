// Struct_1411cc740 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411cc740 {
    unsigned char _pad_0[0x20];
    void* path;                               // 20  // src: FO4_PDB (confidence: medium) PathFollowerStateUpdateData::spPath (old: unk20)
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* unk38;                              // 38
    float currentParameter;                   // 40  // src: GUESS (confidence: medium) (position on the path compared with the parameter to reach)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1411cc740) == 0x48, "Struct_1411cc740 layout");
static_assert(offsetof(Struct_1411cc740, path) == 0x20, "Struct_1411cc740 layout");
static_assert(offsetof(Struct_1411cc740, unk28) == 0x28, "Struct_1411cc740 layout");
static_assert(offsetof(Struct_1411cc740, unk38) == 0x38, "Struct_1411cc740 layout");
static_assert(offsetof(Struct_1411cc740, currentParameter) == 0x40, "Struct_1411cc740 layout");
