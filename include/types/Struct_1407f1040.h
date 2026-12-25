// Struct_1407f1040 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407f1040 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    float unk0C;                              // 0C
    float unk10;                              // 10
    float unk14;                              // 14
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1407f1040) == 0x38, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk00) == 0x00, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk04) == 0x04, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk08) == 0x08, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk0C) == 0x0C, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk10) == 0x10, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk14) == 0x14, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk20) == 0x20, "Struct_1407f1040 layout");
static_assert(offsetof(Struct_1407f1040, unk30) == 0x30, "Struct_1407f1040 layout");
