// Struct_140a03c00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 24 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140a03c00 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_140a03c00) == 0x30, "Struct_140a03c00 layout");
static_assert(offsetof(Struct_140a03c00, unk08) == 0x08, "Struct_140a03c00 layout");
static_assert(offsetof(Struct_140a03c00, unk18) == 0x18, "Struct_140a03c00 layout");
static_assert(offsetof(Struct_140a03c00, unk28) == 0x28, "Struct_140a03c00 layout");
