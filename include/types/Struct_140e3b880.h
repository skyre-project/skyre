// Struct_140e3b880 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e3b880 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0xE];
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_140e3b880) == 0x40, "Struct_140e3b880 layout");
static_assert(offsetof(Struct_140e3b880, unk00) == 0x00, "Struct_140e3b880 layout");
static_assert(offsetof(Struct_140e3b880, unk08) == 0x08, "Struct_140e3b880 layout");
static_assert(offsetof(Struct_140e3b880, unk10) == 0x10, "Struct_140e3b880 layout");
static_assert(offsetof(Struct_140e3b880, unk20) == 0x20, "Struct_140e3b880 layout");
static_assert(offsetof(Struct_140e3b880, unk28) == 0x28, "Struct_140e3b880 layout");
static_assert(offsetof(Struct_140e3b880, unk30) == 0x30, "Struct_140e3b880 layout");
static_assert(offsetof(Struct_140e3b880, unk38) == 0x38, "Struct_140e3b880 layout");
