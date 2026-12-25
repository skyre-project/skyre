// Struct_140a67fa0 -- a plain struct without RTTI, found by its use: 7 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 7 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a67fa0 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint32_t unk40;                           // 40  std::uint32_t
    uint32_t unk44;                           // 44  std::uint32_t
};

static_assert(sizeof(Struct_140a67fa0) == 0x48, "Struct_140a67fa0 layout");
static_assert(offsetof(Struct_140a67fa0, unk08) == 0x08, "Struct_140a67fa0 layout");
static_assert(offsetof(Struct_140a67fa0, unk10) == 0x10, "Struct_140a67fa0 layout");
static_assert(offsetof(Struct_140a67fa0, unk20) == 0x20, "Struct_140a67fa0 layout");
static_assert(offsetof(Struct_140a67fa0, unk28) == 0x28, "Struct_140a67fa0 layout");
static_assert(offsetof(Struct_140a67fa0, unk38) == 0x38, "Struct_140a67fa0 layout");
static_assert(offsetof(Struct_140a67fa0, unk40) == 0x40, "Struct_140a67fa0 layout");
static_assert(offsetof(Struct_140a67fa0, unk44) == 0x44, "Struct_140a67fa0 layout");
