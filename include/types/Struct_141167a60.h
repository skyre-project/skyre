// Struct_141167a60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141167a60 {
    unsigned char _pad_0[0x50];
    float unk50;                              // 50
    unsigned char _pad_54[0x1C];
    void* unk70;                              // 70
    void* unk78;                              // 78
    void* unk80;                              // 80
    int32_t unk88;                            // 88  std::int32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_141167a60) == 0x90, "Struct_141167a60 layout");
static_assert(offsetof(Struct_141167a60, unk50) == 0x50, "Struct_141167a60 layout");
static_assert(offsetof(Struct_141167a60, unk70) == 0x70, "Struct_141167a60 layout");
static_assert(offsetof(Struct_141167a60, unk78) == 0x78, "Struct_141167a60 layout");
static_assert(offsetof(Struct_141167a60, unk80) == 0x80, "Struct_141167a60 layout");
static_assert(offsetof(Struct_141167a60, unk88) == 0x88, "Struct_141167a60 layout");
