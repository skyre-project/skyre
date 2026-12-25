// Struct_1414ce5e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414ce5e0 {
    unsigned char _pad_0[0x6C];
    int32_t unk6C;                            // 6C  std::int32_t
    unsigned char _pad_70[0x18];
    void* owningTasklet;                      // 88  // src: FO4_PDB (confidence: medium) BSScript::Stack::pOwningTasklet (old: unk88)
    unsigned char _pad_90[0x8];
    void* unk98;                              // 98
};

static_assert(sizeof(Struct_1414ce5e0) == 0xA0, "Struct_1414ce5e0 layout");
static_assert(offsetof(Struct_1414ce5e0, unk6C) == 0x6C, "Struct_1414ce5e0 layout");
static_assert(offsetof(Struct_1414ce5e0, owningTasklet) == 0x88, "Struct_1414ce5e0 layout");
static_assert(offsetof(Struct_1414ce5e0, unk98) == 0x98, "Struct_1414ce5e0 layout");
