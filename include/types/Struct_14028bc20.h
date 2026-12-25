// Struct_14028bc20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14028bc20 {
    unsigned char _pad_0[0x8];
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
    char unk18;                               // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(Struct_14028bc20) == 0x20, "Struct_14028bc20 layout");
static_assert(offsetof(Struct_14028bc20, unk08) == 0x08, "Struct_14028bc20 layout");
static_assert(offsetof(Struct_14028bc20, unk0C) == 0x0C, "Struct_14028bc20 layout");
static_assert(offsetof(Struct_14028bc20, unk10) == 0x10, "Struct_14028bc20 layout");
static_assert(offsetof(Struct_14028bc20, unk18) == 0x18, "Struct_14028bc20 layout");
