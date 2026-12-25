// Struct_14057f390 -- a plain struct without RTTI, found by its use: 23 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 23 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14057f390 {
    uint64_t unk00;                           // 00  std::uint64_t
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
};

static_assert(sizeof(Struct_14057f390) == 0x18, "Struct_14057f390 layout");
static_assert(offsetof(Struct_14057f390, unk00) == 0x00, "Struct_14057f390 layout");
static_assert(offsetof(Struct_14057f390, unk08) == 0x08, "Struct_14057f390 layout");
static_assert(offsetof(Struct_14057f390, unk10) == 0x10, "Struct_14057f390 layout");
