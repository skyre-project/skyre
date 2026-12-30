// Struct_1414c2860 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414c2860 {
    unsigned char _pad_0[0x20];
    Struct_1414c2860* unk20;                  // 20
    unsigned char _pad_28[0x8];
    Struct_1414c2860* unk30;                  // 30
    unsigned char _pad_38[0x30];
    int32_t keyCount;                         // 68  std::int32_t  // src: GUESS (confidence: medium) (number of keys in the tree node, cleared on allocation)
    unsigned char _pad_6C[0x4];
};

static_assert(sizeof(Struct_1414c2860) == 0x70, "Struct_1414c2860 layout");
static_assert(offsetof(Struct_1414c2860, unk20) == 0x20, "Struct_1414c2860 layout");
static_assert(offsetof(Struct_1414c2860, unk30) == 0x30, "Struct_1414c2860 layout");
static_assert(offsetof(Struct_1414c2860, keyCount) == 0x68, "Struct_1414c2860 layout");
