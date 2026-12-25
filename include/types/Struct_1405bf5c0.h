// Struct_1405bf5c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405bf5c0 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    unsigned char _pad_30[0x20];
    void* unk50;                              // 50
    unsigned char _pad_58[0x58];
    void* unkB0;                              // B0
};

static_assert(sizeof(Struct_1405bf5c0) == 0xB8, "Struct_1405bf5c0 layout");
static_assert(offsetof(Struct_1405bf5c0, unk28) == 0x28, "Struct_1405bf5c0 layout");
static_assert(offsetof(Struct_1405bf5c0, unk50) == 0x50, "Struct_1405bf5c0 layout");
static_assert(offsetof(Struct_1405bf5c0, unkB0) == 0xB0, "Struct_1405bf5c0 layout");
