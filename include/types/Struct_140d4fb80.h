// Struct_140d4fb80 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d4fb80 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    uint32_t unk24;                           // 24  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_140d4fb80) == 0x40, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk00) == 0x00, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk08) == 0x08, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk10) == 0x10, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk18) == 0x18, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk20) == 0x20, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk24) == 0x24, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk30) == 0x30, "Struct_140d4fb80 layout");
static_assert(offsetof(Struct_140d4fb80, unk38) == 0x38, "Struct_140d4fb80 layout");
