// Struct_141193bd0 -- a plain struct without RTTI, found by its use: 5 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 5 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141193bd0 {
    void* unk00;                              // 00
    void* unk08;                              // 08
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_141193bd0) == 0x40, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk00) == 0x00, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk08) == 0x08, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk10) == 0x10, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk18) == 0x18, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk1C) == 0x1C, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk20) == 0x20, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk30) == 0x30, "Struct_141193bd0 layout");
static_assert(offsetof(Struct_141193bd0, unk38) == 0x38, "Struct_141193bd0 layout");
