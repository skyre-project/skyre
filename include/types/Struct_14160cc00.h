// Struct_14160cc00 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14160cc00 {
    unsigned char _pad_0[0x28];
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x10];
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
};

static_assert(sizeof(Struct_14160cc00) == 0x58, "Struct_14160cc00 layout");
static_assert(offsetof(Struct_14160cc00, unk28) == 0x28, "Struct_14160cc00 layout");
static_assert(offsetof(Struct_14160cc00, unk30) == 0x30, "Struct_14160cc00 layout");
static_assert(offsetof(Struct_14160cc00, unk38) == 0x38, "Struct_14160cc00 layout");
static_assert(offsetof(Struct_14160cc00, unk50) == 0x50, "Struct_14160cc00 layout");
