// Struct_14080d6f0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14080d6f0 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x1800];
    uint64_t unk1818;                         // 1818  std::uint64_t
};

static_assert(sizeof(Struct_14080d6f0) == 0x1820, "Struct_14080d6f0 layout");
static_assert(offsetof(Struct_14080d6f0, unk04) == 0x04, "Struct_14080d6f0 layout");
static_assert(offsetof(Struct_14080d6f0, unk08) == 0x08, "Struct_14080d6f0 layout");
static_assert(offsetof(Struct_14080d6f0, unk0C) == 0x0C, "Struct_14080d6f0 layout");
static_assert(offsetof(Struct_14080d6f0, unk10) == 0x10, "Struct_14080d6f0 layout");
static_assert(offsetof(Struct_14080d6f0, unk1818) == 0x1818, "Struct_14080d6f0 layout");
