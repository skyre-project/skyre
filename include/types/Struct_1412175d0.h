// Struct_1412175d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412175d0 {
    unsigned char _pad_0[0x20];
    void* path;                               // 20  // src: FO4_PDB (confidence: medium) PathFollowerStateUpdateData::spPath (old: unk20)
    unsigned char _pad_28[0x18];
    float currentParameter;                   // 40  // src: FO4_PDB (confidence: medium) PathFollowerStateUpdateData::fCurrentParameter (old: unk40)
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1412175d0) == 0x48, "Struct_1412175d0 layout");
static_assert(offsetof(Struct_1412175d0, path) == 0x20, "Struct_1412175d0 layout");
static_assert(offsetof(Struct_1412175d0, currentParameter) == 0x40, "Struct_1412175d0 layout");
