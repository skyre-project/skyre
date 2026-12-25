// Struct_140814900 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140814900 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x17];
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140814900) == 0x38, "Struct_140814900 layout");
static_assert(offsetof(Struct_140814900, unk00) == 0x00, "Struct_140814900 layout");
static_assert(offsetof(Struct_140814900, unk08) == 0x08, "Struct_140814900 layout");
static_assert(offsetof(Struct_140814900, unk10) == 0x10, "Struct_140814900 layout");
static_assert(offsetof(Struct_140814900, unk28) == 0x28, "Struct_140814900 layout");
static_assert(offsetof(Struct_140814900, unk2C) == 0x2C, "Struct_140814900 layout");
static_assert(offsetof(Struct_140814900, unk30) == 0x30, "Struct_140814900 layout");
