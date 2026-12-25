// Struct_140461e60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140461e60 {
    unsigned char _pad_0[0x8];
    float unk08;                              // 08
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_140461e60) == 0x30, "Struct_140461e60 layout");
static_assert(offsetof(Struct_140461e60, unk08) == 0x08, "Struct_140461e60 layout");
static_assert(offsetof(Struct_140461e60, unk0C) == 0x0C, "Struct_140461e60 layout");
static_assert(offsetof(Struct_140461e60, unk10) == 0x10, "Struct_140461e60 layout");
static_assert(offsetof(Struct_140461e60, unk18) == 0x18, "Struct_140461e60 layout");
static_assert(offsetof(Struct_140461e60, unk20) == 0x20, "Struct_140461e60 layout");
static_assert(offsetof(Struct_140461e60, unk28) == 0x28, "Struct_140461e60 layout");
