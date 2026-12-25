// Struct_140f46b40 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f46b40 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
};

static_assert(sizeof(Struct_140f46b40) == 0x18, "Struct_140f46b40 layout");
static_assert(offsetof(Struct_140f46b40, unk00) == 0x00, "Struct_140f46b40 layout");
static_assert(offsetof(Struct_140f46b40, unk04) == 0x04, "Struct_140f46b40 layout");
static_assert(offsetof(Struct_140f46b40, unk08) == 0x08, "Struct_140f46b40 layout");
static_assert(offsetof(Struct_140f46b40, unk0C) == 0x0C, "Struct_140f46b40 layout");
static_assert(offsetof(Struct_140f46b40, unk10) == 0x10, "Struct_140f46b40 layout");
static_assert(offsetof(Struct_140f46b40, unk14) == 0x14, "Struct_140f46b40 layout");
