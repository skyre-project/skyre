// Struct_140e43020 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e43020 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x18];
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x4];
    uint16_t unk44;                           // 44  std::uint16_t
    unsigned char _pad_46[0x2];
};

static_assert(sizeof(Struct_140e43020) == 0x48, "Struct_140e43020 layout");
static_assert(offsetof(Struct_140e43020, unk00) == 0x00, "Struct_140e43020 layout");
static_assert(offsetof(Struct_140e43020, unk08) == 0x08, "Struct_140e43020 layout");
static_assert(offsetof(Struct_140e43020, unk18) == 0x18, "Struct_140e43020 layout");
static_assert(offsetof(Struct_140e43020, unk38) == 0x38, "Struct_140e43020 layout");
static_assert(offsetof(Struct_140e43020, unk44) == 0x44, "Struct_140e43020 layout");
