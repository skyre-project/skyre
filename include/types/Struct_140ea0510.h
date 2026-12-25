// Struct_140ea0510 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140ea0ae0;

struct Struct_140ea0510 {
    Struct_140ea0510* unk00;                  // 00
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    Struct_140ea0ae0* unk10;                  // 10  (retail code: Struct_140ea0ae0)
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x1B94];
    void* unk1BC8;                            // 1BC8
};

static_assert(sizeof(Struct_140ea0510) == 0x1BD0, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk00) == 0x00, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk08) == 0x08, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk0C) == 0x0C, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk10) == 0x10, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk18) == 0x18, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk20) == 0x20, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk28) == 0x28, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk30) == 0x30, "Struct_140ea0510 layout");
static_assert(offsetof(Struct_140ea0510, unk1BC8) == 0x1BC8, "Struct_140ea0510 layout");
