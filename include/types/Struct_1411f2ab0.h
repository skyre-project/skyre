// Struct_1411f2ab0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411f2ab0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint32_t lockOwningThread;                // 28  std::uint32_t  // src: GUESS (confidence: high) +0x28 (old: unk28)
    uint32_t lockCount;                       // 2C  std::uint32_t  // src: GUESS (confidence: high) +0x2C (old: unk2C)
};

static_assert(sizeof(Struct_1411f2ab0) == 0x30, "Struct_1411f2ab0 layout");
static_assert(offsetof(Struct_1411f2ab0, unk08) == 0x08, "Struct_1411f2ab0 layout");
static_assert(offsetof(Struct_1411f2ab0, unk10) == 0x10, "Struct_1411f2ab0 layout");
static_assert(offsetof(Struct_1411f2ab0, unk20) == 0x20, "Struct_1411f2ab0 layout");
static_assert(offsetof(Struct_1411f2ab0, lockOwningThread) == 0x28, "Struct_1411f2ab0 layout");
static_assert(offsetof(Struct_1411f2ab0, lockCount) == 0x2C, "Struct_1411f2ab0 layout");
