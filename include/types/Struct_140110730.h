// Struct_140110730 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140110730 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x1];
    uint8_t unk19;                            // 19  std::uint8_t
    unsigned char _pad_1A[0x6];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_140110730) == 0x40, "Struct_140110730 layout");
static_assert(offsetof(Struct_140110730, unk00) == 0x00, "Struct_140110730 layout");
static_assert(offsetof(Struct_140110730, unk08) == 0x08, "Struct_140110730 layout");
static_assert(offsetof(Struct_140110730, unk10) == 0x10, "Struct_140110730 layout");
static_assert(offsetof(Struct_140110730, unk19) == 0x19, "Struct_140110730 layout");
static_assert(offsetof(Struct_140110730, unk20) == 0x20, "Struct_140110730 layout");
static_assert(offsetof(Struct_140110730, unk30) == 0x30, "Struct_140110730 layout");
static_assert(offsetof(Struct_140110730, unk38) == 0x38, "Struct_140110730 layout");
