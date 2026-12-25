// Struct_140ce61d0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ce61d0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    void* unk30;                              // 30
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0xC];
    uint64_t track;                           // 48  std::uint64_t  // src: FO4_PDB (confidence: medium) CompactingStore::BatchDeallocateOperation::pTrack (old: unk48)
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140ce61d0) == 0x58, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk08) == 0x08, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk10) == 0x10, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk18) == 0x18, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk20) == 0x20, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk28) == 0x28, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk30) == 0x30, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk38) == 0x38, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, track) == 0x48, "Struct_140ce61d0 layout");
static_assert(offsetof(Struct_140ce61d0, unk50) == 0x50, "Struct_140ce61d0 layout");
