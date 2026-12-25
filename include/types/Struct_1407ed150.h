// Struct_1407ed150 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407ed150 {
    unsigned char _pad_0[0x10];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1407ed150) == 0x28, "Struct_1407ed150 layout");
static_assert(offsetof(Struct_1407ed150, unk10) == 0x10, "Struct_1407ed150 layout");
static_assert(offsetof(Struct_1407ed150, unk20) == 0x20, "Struct_1407ed150 layout");
