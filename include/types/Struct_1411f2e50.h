// Struct_1411f2e50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 13 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 13 functions, 39 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1411f3000;

struct Struct_1411f2e50 {
    Struct_1411f3000* impl;                   // 00  // src: FO4_PDB (confidence: high) BSPathManager::pImpl (old: unk00)
    unsigned char _pad_8[0x1];
    char unk09;                               // 09
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(Struct_1411f2e50) == 0x10, "Struct_1411f2e50 layout");
static_assert(offsetof(Struct_1411f2e50, impl) == 0x00, "Struct_1411f2e50 layout");
static_assert(offsetof(Struct_1411f2e50, unk09) == 0x09, "Struct_1411f2e50 layout");
