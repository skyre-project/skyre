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
    uint64_t planes;                          // 00  std::uint64_t  // src: GUESS (confidence: medium) (plane records indexed by operator, tested against the frustum)
    unsigned char _pad_8[0x10];
    uint64_t operators;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (operator records with a type, copied into the function operators)
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x8C];
    uint32_t freePlane;                       // B8  std::uint32_t  // src: FO4_PDB (confidence: medium) BSCompoundFrustum::iFreePlane (old: unkB8)
    uint32_t freeOp;                          // BC  std::uint32_t  // src: FO4_PDB (confidence: high) BSCompoundFrustum::iFreeOp (old: unkBC)
    uint32_t firstOperatorIndex;              // C0  std::uint32_t  // src: GUESS (confidence: medium) (index where walking the operator records starts)
    unsigned char _pad_C4[0x1];
    uint8_t isPrethreaded;                    // C5  std::uint8_t  // src: GUESS (confidence: medium) (set when operator threading is done, which is then skipped)
    unsigned char _pad_C6[0x2];
};

static_assert(sizeof(Struct_140ff79c0) == 0xC8, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, planes) == 0x00, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, operators) == 0x18, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, unk28) == 0x28, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, freePlane) == 0xB8, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, freeOp) == 0xBC, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, firstOperatorIndex) == 0xC0, "Struct_140ff79c0 layout");
static_assert(offsetof(Struct_140ff79c0, isPrethreaded) == 0xC5, "Struct_140ff79c0 layout");
