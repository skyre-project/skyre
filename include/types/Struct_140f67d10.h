// Struct_140f67d10 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f67d10 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
    float unk10;                              // 10
    unsigned char _pad_14[0x8];
    float unk1C;                              // 1C
};

static_assert(sizeof(Struct_140f67d10) == 0x20, "Struct_140f67d10 layout");
static_assert(offsetof(Struct_140f67d10, unk00) == 0x00, "Struct_140f67d10 layout");
static_assert(offsetof(Struct_140f67d10, unk04) == 0x04, "Struct_140f67d10 layout");
static_assert(offsetof(Struct_140f67d10, unk08) == 0x08, "Struct_140f67d10 layout");
static_assert(offsetof(Struct_140f67d10, unk10) == 0x10, "Struct_140f67d10 layout");
static_assert(offsetof(Struct_140f67d10, unk1C) == 0x1C, "Struct_140f67d10 layout");
