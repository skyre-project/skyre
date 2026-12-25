// Struct_140f0a0c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f0a0c0 {
    int64_t unk00;                            // 00  std::int64_t
    int64_t unk08;                            // 08  std::int64_t
    int64_t unk10;                            // 10  std::int64_t
    int64_t unk18;                            // 18  std::int64_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140f0a0c0) == 0x38, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk00) == 0x00, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk08) == 0x08, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk10) == 0x10, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk18) == 0x18, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk20) == 0x20, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk24) == 0x24, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk28) == 0x28, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk2C) == 0x2C, "Struct_140f0a0c0 layout");
static_assert(offsetof(Struct_140f0a0c0, unk30) == 0x30, "Struct_140f0a0c0 layout");
