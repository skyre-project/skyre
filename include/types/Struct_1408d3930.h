// Struct_1408d3930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408d3930 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1408d3930) == 0x38, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, unk0C) == 0x0C, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, unk18) == 0x18, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, unk28) == 0x28, "Struct_1408d3930 layout");
static_assert(offsetof(Struct_1408d3930, unk30) == 0x30, "Struct_1408d3930 layout");
