// Struct_1411ca920 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411ca920 {
    unsigned char _pad_0[0x14];
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
    float unk28;                              // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_1411ca920) == 0x38, "Struct_1411ca920 layout");
static_assert(offsetof(Struct_1411ca920, unk14) == 0x14, "Struct_1411ca920 layout");
static_assert(offsetof(Struct_1411ca920, unk18) == 0x18, "Struct_1411ca920 layout");
static_assert(offsetof(Struct_1411ca920, unk1C) == 0x1C, "Struct_1411ca920 layout");
static_assert(offsetof(Struct_1411ca920, unk20) == 0x20, "Struct_1411ca920 layout");
static_assert(offsetof(Struct_1411ca920, unk28) == 0x28, "Struct_1411ca920 layout");
static_assert(offsetof(Struct_1411ca920, unk30) == 0x30, "Struct_1411ca920 layout");
