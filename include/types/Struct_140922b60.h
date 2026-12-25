// Struct_140922b60 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140922b60 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140922b60) == 0x20, "Struct_140922b60 layout");
static_assert(offsetof(Struct_140922b60, unk00) == 0x00, "Struct_140922b60 layout");
static_assert(offsetof(Struct_140922b60, unk08) == 0x08, "Struct_140922b60 layout");
static_assert(offsetof(Struct_140922b60, unk10) == 0x10, "Struct_140922b60 layout");
static_assert(offsetof(Struct_140922b60, unk18) == 0x18, "Struct_140922b60 layout");
