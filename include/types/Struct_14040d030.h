// Struct_14040d030 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14040d030 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_14040d030) == 0x40, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, unk10) == 0x10, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, unk18) == 0x18, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, unk20) == 0x20, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, unk28) == 0x28, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, unk30) == 0x30, "Struct_14040d030 layout");
static_assert(offsetof(Struct_14040d030, unk38) == 0x38, "Struct_14040d030 layout");
