// Struct_1409c02d0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409c02d0 {
    uint64_t unk00;                           // 00  std::uint64_t
    void* unk08;                              // 08
    void* unk10;                              // 10
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_1409c02d0) == 0x30, "Struct_1409c02d0 layout");
static_assert(offsetof(Struct_1409c02d0, unk00) == 0x00, "Struct_1409c02d0 layout");
static_assert(offsetof(Struct_1409c02d0, unk08) == 0x08, "Struct_1409c02d0 layout");
static_assert(offsetof(Struct_1409c02d0, unk10) == 0x10, "Struct_1409c02d0 layout");
static_assert(offsetof(Struct_1409c02d0, unk18) == 0x18, "Struct_1409c02d0 layout");
static_assert(offsetof(Struct_1409c02d0, unk20) == 0x20, "Struct_1409c02d0 layout");
static_assert(offsetof(Struct_1409c02d0, unk28) == 0x28, "Struct_1409c02d0 layout");
