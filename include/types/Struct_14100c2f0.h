// Struct_14100c2f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14100c2f0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    int32_t unk18;                            // 18  std::int32_t
    int32_t unk1C;                            // 1C  std::int32_t
    int32_t unk20;                            // 20  std::int32_t
    unsigned char _pad_24[0xC];
    uint64_t unk30;                           // 30  std::uint64_t
};

static_assert(sizeof(Struct_14100c2f0) == 0x38, "Struct_14100c2f0 layout");
static_assert(offsetof(Struct_14100c2f0, unk00) == 0x00, "Struct_14100c2f0 layout");
static_assert(offsetof(Struct_14100c2f0, unk08) == 0x08, "Struct_14100c2f0 layout");
static_assert(offsetof(Struct_14100c2f0, unk10) == 0x10, "Struct_14100c2f0 layout");
static_assert(offsetof(Struct_14100c2f0, unk18) == 0x18, "Struct_14100c2f0 layout");
static_assert(offsetof(Struct_14100c2f0, unk1C) == 0x1C, "Struct_14100c2f0 layout");
static_assert(offsetof(Struct_14100c2f0, unk20) == 0x20, "Struct_14100c2f0 layout");
static_assert(offsetof(Struct_14100c2f0, unk30) == 0x30, "Struct_14100c2f0 layout");
