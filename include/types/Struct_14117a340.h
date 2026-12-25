// Struct_14117a340 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14117a340 {
    unsigned char _pad_0[0x4];
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    unsigned char _pad_10[0x4];
    float unk14;                              // 14
    unsigned char _pad_18[0x4];
    float unk1C;                              // 1C
    unsigned char _pad_20[0x8];
    float unk28;                              // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_14117a340) == 0x30, "Struct_14117a340 layout");
static_assert(offsetof(Struct_14117a340, unk04) == 0x04, "Struct_14117a340 layout");
static_assert(offsetof(Struct_14117a340, unk08) == 0x08, "Struct_14117a340 layout");
static_assert(offsetof(Struct_14117a340, unk0C) == 0x0C, "Struct_14117a340 layout");
static_assert(offsetof(Struct_14117a340, unk14) == 0x14, "Struct_14117a340 layout");
static_assert(offsetof(Struct_14117a340, unk1C) == 0x1C, "Struct_14117a340 layout");
static_assert(offsetof(Struct_14117a340, unk28) == 0x28, "Struct_14117a340 layout");
