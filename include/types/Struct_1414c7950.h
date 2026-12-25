// Struct_1414c7950 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414c7950 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_1414c7950) == 0x18, "Struct_1414c7950 layout");
static_assert(offsetof(Struct_1414c7950, unk00) == 0x00, "Struct_1414c7950 layout");
static_assert(offsetof(Struct_1414c7950, unk08) == 0x08, "Struct_1414c7950 layout");
static_assert(offsetof(Struct_1414c7950, unk10) == 0x10, "Struct_1414c7950 layout");
