// Struct_140ff79c0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ff79c0 {
    uint64_t unk00;                           // 00  std::uint64_t
    unsigned char _pad_8[0x10];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x8C];
    uint32_t freePlane;                       // B8  std::uint32_t  // src: FO4_PDB (confidence: medium) BSCompoundFrustum::iFreePlane (old: unkB8)
    uint32_t freeOp;                          // BC  std::uint32_t  // src: FO4_PDB (confidence: high) BSCompoundFrustum::iFreeOp (old: unkBC)
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x1];
    uint8_t unkC5;                            // C5  std::uint8_t
    unsigned char _pad_C6[0x2];
};

static_assert(sizeof(Struct_140ff79c0) == 0xC8, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, unk00) == 0x00, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, unk18) == 0x18, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, unk28) == 0x28, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, freePlane) == 0xB8, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, freeOp) == 0xBC, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, unkC0) == 0xC0, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, unkC5) == 0xC5, "Struct_140ff79c0 layout");
