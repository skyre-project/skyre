// Struct_1411b6900 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b6900 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    int64_t unk18;                            // 18  std::int64_t
    void* unk20;                              // 20
    uint16_t unk28;                           // 28  std::uint16_t
    uint16_t unk2A;                           // 2A  std::uint16_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1411b6900) == 0x30, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk00) == 0x00, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk04) == 0x04, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk08) == 0x08, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk10) == 0x10, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk18) == 0x18, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk20) == 0x20, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk28) == 0x28, "Struct_1411b6900 layout");
static_assert(offsetof(Struct_1411b6900, unk2A) == 0x2A, "Struct_1411b6900 layout");
