// Struct_141067d50 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141067d50 {
    unsigned char _pad_0[0x20];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_141067d50) == 0x40, "Struct_141067d50 layout");
static_assert(offsetof(Struct_141067d50, unk20) == 0x20, "Struct_141067d50 layout");
static_assert(offsetof(Struct_141067d50, unk30) == 0x30, "Struct_141067d50 layout");
static_assert(offsetof(Struct_141067d50, unk38) == 0x38, "Struct_141067d50 layout");
