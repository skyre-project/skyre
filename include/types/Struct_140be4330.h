// Struct_140be4330 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be4330 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140be4330) == 0x40, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk08) == 0x08, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk10) == 0x10, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk18) == 0x18, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk20) == 0x20, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk28) == 0x28, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk30) == 0x30, "Struct_140be4330 layout");
static_assert(offsetof(Struct_140be4330, unk38) == 0x38, "Struct_140be4330 layout");
