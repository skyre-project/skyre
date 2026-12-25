// Struct_1411f59b0 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f59b0 {
    unsigned char _pad_0[0x28];
    uint32_t state;                           // 28  std::uint32_t  // src: FO4_PDB (confidence: medium) PathManagerImpl::eState (old: unk28)
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint32_t unk40;                           // 40  std::uint32_t
    uint32_t unk44;                           // 44  std::uint32_t
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    uint64_t unk50;                           // 50  std::uint64_t
    unsigned char _pad_58[0x818];
    uint64_t unk870;                          // 870  std::uint64_t
};

static_assert(sizeof(Struct_1411f59b0) == 0x878, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, state) == 0x28, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk2C) == 0x2C, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk30) == 0x30, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk34) == 0x34, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk38) == 0x38, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk40) == 0x40, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk44) == 0x44, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk48) == 0x48, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk50) == 0x50, "Struct_1411f59b0 layout");
static_assert(offsetof(Struct_1411f59b0, unk870) == 0x870, "Struct_1411f59b0 layout");
