// Struct_141246930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141246930 {
    unsigned char _pad_0[0xC];
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    void* request;                            // 18  // src: FO4_PDB (confidence: medium) PathFollowerStateUpdateData::spRequest (old: unk18)
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_141246930) == 0x38, "Struct_141246930 layout");
static_assert(offsetof(Struct_141246930, unk0C) == 0x0C, "Struct_141246930 layout");
static_assert(offsetof(Struct_141246930, unk10) == 0x10, "Struct_141246930 layout");
static_assert(offsetof(Struct_141246930, unk14) == 0x14, "Struct_141246930 layout");
static_assert(offsetof(Struct_141246930, request) == 0x18, "Struct_141246930 layout");
static_assert(offsetof(Struct_141246930, unk28) == 0x28, "Struct_141246930 layout");
static_assert(offsetof(Struct_141246930, unk30) == 0x30, "Struct_141246930 layout");
