// Struct_140446460 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140446460 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
};

static_assert(sizeof(Struct_140446460) == 0x38, "Struct_140446460 layout");
static_assert(offsetof(Struct_140446460, unk08) == 0x08, "Struct_140446460 layout");
static_assert(offsetof(Struct_140446460, unk0C) == 0x0C, "Struct_140446460 layout");
static_assert(offsetof(Struct_140446460, unk18) == 0x18, "Struct_140446460 layout");
static_assert(offsetof(Struct_140446460, unk28) == 0x28, "Struct_140446460 layout");
static_assert(offsetof(Struct_140446460, unk30) == 0x30, "Struct_140446460 layout");
static_assert(offsetof(Struct_140446460, unk34) == 0x34, "Struct_140446460 layout");
