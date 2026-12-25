// Struct_140765930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140765930 {
    unsigned char _pad_0[0x40];
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x5C];
    int32_t unkB0;                            // B0  std::int32_t
    unsigned char _pad_B4[0x4];
};

static_assert(sizeof(Struct_140765930) == 0xB8, "Struct_140765930 layout");
static_assert(offsetof(Struct_140765930, unk40) == 0x40, "Struct_140765930 layout");
static_assert(offsetof(Struct_140765930, unk48) == 0x48, "Struct_140765930 layout");
static_assert(offsetof(Struct_140765930, unk50) == 0x50, "Struct_140765930 layout");
static_assert(offsetof(Struct_140765930, unkB0) == 0xB0, "Struct_140765930 layout");
