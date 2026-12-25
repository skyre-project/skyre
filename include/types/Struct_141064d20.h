// Struct_141064d20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141064d20 {
    float unk00;                              // 00
    unsigned char _pad_4[0x8];
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    unsigned char _pad_1C[0x4];
    char unk20;                               // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(Struct_141064d20) == 0x28, "Struct_141064d20 layout");
static_assert(offsetof(Struct_141064d20, unk00) == 0x00, "Struct_141064d20 layout");
static_assert(offsetof(Struct_141064d20, unk0C) == 0x0C, "Struct_141064d20 layout");
static_assert(offsetof(Struct_141064d20, unk10) == 0x10, "Struct_141064d20 layout");
static_assert(offsetof(Struct_141064d20, unk14) == 0x14, "Struct_141064d20 layout");
static_assert(offsetof(Struct_141064d20, unk18) == 0x18, "Struct_141064d20 layout");
static_assert(offsetof(Struct_141064d20, unk20) == 0x20, "Struct_141064d20 layout");
