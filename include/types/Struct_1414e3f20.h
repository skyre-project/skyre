// Struct_1414e3f20 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414e3f20 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
};

static_assert(sizeof(Struct_1414e3f20) == 0x38, "Struct_1414e3f20 layout");
static_assert(offsetof(Struct_1414e3f20, unk08) == 0x08, "Struct_1414e3f20 layout");
static_assert(offsetof(Struct_1414e3f20, unk10) == 0x10, "Struct_1414e3f20 layout");
static_assert(offsetof(Struct_1414e3f20, unk18) == 0x18, "Struct_1414e3f20 layout");
static_assert(offsetof(Struct_1414e3f20, unk20) == 0x20, "Struct_1414e3f20 layout");
static_assert(offsetof(Struct_1414e3f20, unk28) == 0x28, "Struct_1414e3f20 layout");
static_assert(offsetof(Struct_1414e3f20, unk30) == 0x30, "Struct_1414e3f20 layout");
static_assert(offsetof(Struct_1414e3f20, unk34) == 0x34, "Struct_1414e3f20 layout");
