// Struct_1414ad650 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414ad650 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x3];
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(Struct_1414ad650) == 0x18, "Struct_1414ad650 layout");
static_assert(offsetof(Struct_1414ad650, unk00) == 0x00, "Struct_1414ad650 layout");
static_assert(offsetof(Struct_1414ad650, unk08) == 0x08, "Struct_1414ad650 layout");
static_assert(offsetof(Struct_1414ad650, unk10) == 0x10, "Struct_1414ad650 layout");
static_assert(offsetof(Struct_1414ad650, unk14) == 0x14, "Struct_1414ad650 layout");
