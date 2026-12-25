// Struct_1407b6e80 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407b6e80 {
    uint32_t refCount;                        // 00  std::uint32_t  // src: FO4_PDB (confidence: medium) Crime::iRefCount (old: unk00)
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x18];
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x24];
    uint64_t unk60;                           // 60  std::uint64_t
};

static_assert(sizeof(Struct_1407b6e80) == 0x68, "Struct_1407b6e80 layout");
static_assert(offsetof(Struct_1407b6e80, refCount) == 0x00, "Struct_1407b6e80 layout");
static_assert(offsetof(Struct_1407b6e80, unk08) == 0x08, "Struct_1407b6e80 layout");
static_assert(offsetof(Struct_1407b6e80, unk28) == 0x28, "Struct_1407b6e80 layout");
static_assert(offsetof(Struct_1407b6e80, unk38) == 0x38, "Struct_1407b6e80 layout");
static_assert(offsetof(Struct_1407b6e80, unk60) == 0x60, "Struct_1407b6e80 layout");
