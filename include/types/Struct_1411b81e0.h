// Struct_1411b81e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b81e0 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint16_t unk28;                           // 28  std::uint16_t
    uint8_t unk2A;                            // 2A  std::uint8_t
    unsigned char _pad_2B[0x5];
};

static_assert(sizeof(Struct_1411b81e0) == 0x30, "Struct_1411b81e0 layout");
static_assert(offsetof(Struct_1411b81e0, unk04) == 0x04, "Struct_1411b81e0 layout");
static_assert(offsetof(Struct_1411b81e0, unk08) == 0x08, "Struct_1411b81e0 layout");
static_assert(offsetof(Struct_1411b81e0, unk10) == 0x10, "Struct_1411b81e0 layout");
static_assert(offsetof(Struct_1411b81e0, unk18) == 0x18, "Struct_1411b81e0 layout");
static_assert(offsetof(Struct_1411b81e0, unk20) == 0x20, "Struct_1411b81e0 layout");
static_assert(offsetof(Struct_1411b81e0, unk28) == 0x28, "Struct_1411b81e0 layout");
static_assert(offsetof(Struct_1411b81e0, unk2A) == 0x2A, "Struct_1411b81e0 layout");
