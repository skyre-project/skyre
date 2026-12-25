// Struct_141192970 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141192970 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x620];
    uint64_t unk650;                          // 650  std::uint64_t
};

static_assert(sizeof(Struct_141192970) == 0x658, "Struct_141192970 layout");
static_assert(offsetof(Struct_141192970, unk00) == 0x00, "Struct_141192970 layout");
static_assert(offsetof(Struct_141192970, unk08) == 0x08, "Struct_141192970 layout");
static_assert(offsetof(Struct_141192970, unk18) == 0x18, "Struct_141192970 layout");
static_assert(offsetof(Struct_141192970, unk20) == 0x20, "Struct_141192970 layout");
static_assert(offsetof(Struct_141192970, unk28) == 0x28, "Struct_141192970 layout");
static_assert(offsetof(Struct_141192970, unk650) == 0x650, "Struct_141192970 layout");
