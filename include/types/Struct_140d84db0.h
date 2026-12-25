// Struct_140d84db0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d84db0 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[24];                  // 78
    unsigned char unk90[24];                  // 90
    char* unkA8;                              // A8
};

static_assert(sizeof(Struct_140d84db0) == 0xB0, "Struct_140d84db0 layout");
static_assert(offsetof(Struct_140d84db0, unk78) == 0x78, "Struct_140d84db0 layout");
static_assert(offsetof(Struct_140d84db0, unk90) == 0x90, "Struct_140d84db0 layout");
static_assert(offsetof(Struct_140d84db0, unkA8) == 0xA8, "Struct_140d84db0 layout");
