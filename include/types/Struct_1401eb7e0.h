// Struct_1401eb7e0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401eb7e0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1401eb7e0) == 0x20, "Struct_1401eb7e0 layout");
static_assert(offsetof(Struct_1401eb7e0, unk08) == 0x08, "Struct_1401eb7e0 layout");
static_assert(offsetof(Struct_1401eb7e0, unk10) == 0x10, "Struct_1401eb7e0 layout");
static_assert(offsetof(Struct_1401eb7e0, unk18) == 0x18, "Struct_1401eb7e0 layout");
