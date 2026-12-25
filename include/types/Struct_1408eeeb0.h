// Struct_1408eeeb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408eeeb0 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    float unk08;                              // 08
    float unk0C;                              // 0C
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    float unk20;                              // 20
    unsigned char _pad_24[0xC];
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(Struct_1408eeeb0) == 0x38, "Struct_1408eeeb0 layout");
static_assert(offsetof(Struct_1408eeeb0, unk00) == 0x00, "Struct_1408eeeb0 layout");
static_assert(offsetof(Struct_1408eeeb0, unk08) == 0x08, "Struct_1408eeeb0 layout");
static_assert(offsetof(Struct_1408eeeb0, unk0C) == 0x0C, "Struct_1408eeeb0 layout");
static_assert(offsetof(Struct_1408eeeb0, unk10) == 0x10, "Struct_1408eeeb0 layout");
static_assert(offsetof(Struct_1408eeeb0, unk18) == 0x18, "Struct_1408eeeb0 layout");
static_assert(offsetof(Struct_1408eeeb0, unk20) == 0x20, "Struct_1408eeeb0 layout");
static_assert(offsetof(Struct_1408eeeb0, unk30) == 0x30, "Struct_1408eeeb0 layout");
