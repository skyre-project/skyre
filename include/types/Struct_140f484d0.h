// Struct_140f484d0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f484d0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140f484d0) == 0x28, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk00) == 0x00, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk04) == 0x04, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk08) == 0x08, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk0C) == 0x0C, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk10) == 0x10, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk14) == 0x14, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk18) == 0x18, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk1C) == 0x1C, "Struct_140f484d0 layout");
static_assert(offsetof(Struct_140f484d0, unk20) == 0x20, "Struct_140f484d0 layout");
