// Struct_140a0b670 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a0b670 {
    unsigned char _pad_0[0x8];
    void* second;                             // 08  // src: FO4_PDB (confidence: high) BSTTuple<BSFixedString,BSScript::TypeInfo>::Second (old: unk08)
};

static_assert(sizeof(Struct_140a0b670) == 0x10, "Struct_140a0b670 layout");
static_assert(offsetof(Struct_140a0b670, second) == 0x08, "Struct_140a0b670 layout");
