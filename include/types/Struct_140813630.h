// Struct_140813630 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140813630 {
    void* unk00;                              // 00
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140813630) == 0x18, "Struct_140813630 layout");
static_assert(offsetof(Struct_140813630, unk00) == 0x00, "Struct_140813630 layout");
static_assert(offsetof(Struct_140813630, unk08) == 0x08, "Struct_140813630 layout");
static_assert(offsetof(Struct_140813630, unk10) == 0x10, "Struct_140813630 layout");
