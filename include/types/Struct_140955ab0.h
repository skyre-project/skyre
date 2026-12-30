// Struct_140955ab0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140955ab0 {
    void* movieView;                          // 00  // src: GUESS (confidence: low) (view released when the item list is destroyed)
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x8];
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140955ab0) == 0x50, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, movieView) == 0x00, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk08) == 0x08, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk10) == 0x10, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk18) == 0x18, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk20) == 0x20, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk28) == 0x28, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk30) == 0x30, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk38) == 0x38, "Struct_140955ab0 layout");
static_assert(offsetof(Struct_140955ab0, unk48) == 0x48, "Struct_140955ab0 layout");
