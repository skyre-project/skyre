// Struct_1414aae00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414aae00 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_1414aae00) == 0x40, "Struct_1414aae00 layout");
static_assert(offsetof(Struct_1414aae00, unk08) == 0x08, "Struct_1414aae00 layout");
static_assert(offsetof(Struct_1414aae00, unk10) == 0x10, "Struct_1414aae00 layout");
static_assert(offsetof(Struct_1414aae00, unk18) == 0x18, "Struct_1414aae00 layout");
static_assert(offsetof(Struct_1414aae00, unk20) == 0x20, "Struct_1414aae00 layout");
static_assert(offsetof(Struct_1414aae00, unk28) == 0x28, "Struct_1414aae00 layout");
static_assert(offsetof(Struct_1414aae00, unk30) == 0x30, "Struct_1414aae00 layout");
static_assert(offsetof(Struct_1414aae00, unk38) == 0x38, "Struct_1414aae00 layout");
