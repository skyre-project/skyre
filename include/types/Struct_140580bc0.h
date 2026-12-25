// Struct_140580bc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140580bc0 {
    unsigned char _pad_0[0x20];
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0x4];
    float unk28;                              // 28
    float unk2C;                              // 2C
};

static_assert(sizeof(Struct_140580bc0) == 0x30, "Struct_140580bc0 layout");
static_assert(offsetof(Struct_140580bc0, unk20) == 0x20, "Struct_140580bc0 layout");
static_assert(offsetof(Struct_140580bc0, unk28) == 0x28, "Struct_140580bc0 layout");
static_assert(offsetof(Struct_140580bc0, unk2C) == 0x2C, "Struct_140580bc0 layout");
