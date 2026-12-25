// Struct_14123b930 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14123b930 {
    int32_t unk00;                            // 00  std::int32_t
    float unk04;                              // 04
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    unsigned char _pad_14[0x1C];
    float unk30;                              // 30
    unsigned char _pad_34[0xC];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_14123b930) == 0x48, "Struct_14123b930 layout");
static_assert(offsetof(Struct_14123b930, unk00) == 0x00, "Struct_14123b930 layout");
static_assert(offsetof(Struct_14123b930, unk04) == 0x04, "Struct_14123b930 layout");
static_assert(offsetof(Struct_14123b930, unk08) == 0x08, "Struct_14123b930 layout");
static_assert(offsetof(Struct_14123b930, unk0C) == 0x0C, "Struct_14123b930 layout");
static_assert(offsetof(Struct_14123b930, unk10) == 0x10, "Struct_14123b930 layout");
static_assert(offsetof(Struct_14123b930, unk30) == 0x30, "Struct_14123b930 layout");
static_assert(offsetof(Struct_14123b930, unk40) == 0x40, "Struct_14123b930 layout");
