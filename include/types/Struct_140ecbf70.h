// Struct_140ecbf70 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ecbf70 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140ecbf70) == 0x38, "Struct_140ecbf70 layout");
static_assert(offsetof(Struct_140ecbf70, unk00) == 0x00, "Struct_140ecbf70 layout");
static_assert(offsetof(Struct_140ecbf70, unk08) == 0x08, "Struct_140ecbf70 layout");
static_assert(offsetof(Struct_140ecbf70, unk10) == 0x10, "Struct_140ecbf70 layout");
static_assert(offsetof(Struct_140ecbf70, unk18) == 0x18, "Struct_140ecbf70 layout");
static_assert(offsetof(Struct_140ecbf70, unk20) == 0x20, "Struct_140ecbf70 layout");
static_assert(offsetof(Struct_140ecbf70, unk28) == 0x28, "Struct_140ecbf70 layout");
static_assert(offsetof(Struct_140ecbf70, unk30) == 0x30, "Struct_140ecbf70 layout");
