// Struct_140665ba0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140665ba0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x8];
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140665ba0) == 0x38, "Struct_140665ba0 layout");
static_assert(offsetof(Struct_140665ba0, unk10) == 0x10, "Struct_140665ba0 layout");
static_assert(offsetof(Struct_140665ba0, unk20) == 0x20, "Struct_140665ba0 layout");
static_assert(offsetof(Struct_140665ba0, unk24) == 0x24, "Struct_140665ba0 layout");
static_assert(offsetof(Struct_140665ba0, unk28) == 0x28, "Struct_140665ba0 layout");
static_assert(offsetof(Struct_140665ba0, unk2C) == 0x2C, "Struct_140665ba0 layout");
static_assert(offsetof(Struct_140665ba0, unk30) == 0x30, "Struct_140665ba0 layout");
