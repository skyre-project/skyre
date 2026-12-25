// Struct_141232870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141232870 {
    unsigned char _pad_0[0x20];
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_141232870) == 0x38, "Struct_141232870 layout");
static_assert(offsetof(Struct_141232870, unk20) == 0x20, "Struct_141232870 layout");
static_assert(offsetof(Struct_141232870, unk24) == 0x24, "Struct_141232870 layout");
static_assert(offsetof(Struct_141232870, unk28) == 0x28, "Struct_141232870 layout");
static_assert(offsetof(Struct_141232870, unk2C) == 0x2C, "Struct_141232870 layout");
static_assert(offsetof(Struct_141232870, unk30) == 0x30, "Struct_141232870 layout");
