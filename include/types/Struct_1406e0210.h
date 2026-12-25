// Struct_1406e0210 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406e0210 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    void* unk10;                              // 10
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    float unk20;                              // 20
    uint32_t unk24;                           // 24  std::uint32_t
};

static_assert(sizeof(Struct_1406e0210) == 0x28, "Struct_1406e0210 layout");
static_assert(offsetof(Struct_1406e0210, unk08) == 0x08, "Struct_1406e0210 layout");
static_assert(offsetof(Struct_1406e0210, unk10) == 0x10, "Struct_1406e0210 layout");
static_assert(offsetof(Struct_1406e0210, unk18) == 0x18, "Struct_1406e0210 layout");
static_assert(offsetof(Struct_1406e0210, unk1C) == 0x1C, "Struct_1406e0210 layout");
static_assert(offsetof(Struct_1406e0210, unk20) == 0x20, "Struct_1406e0210 layout");
static_assert(offsetof(Struct_1406e0210, unk24) == 0x24, "Struct_1406e0210 layout");
