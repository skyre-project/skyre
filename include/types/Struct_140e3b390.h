// Struct_140e3b390 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e3b390 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
    int32_t unk40;                            // 40  std::int32_t
    uint16_t unk44;                           // 44  std::uint16_t
    unsigned char _pad_46[0x2];
};

static_assert(sizeof(Struct_140e3b390) == 0x48, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk00) == 0x00, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk08) == 0x08, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk10) == 0x10, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk18) == 0x18, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk20) == 0x20, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk28) == 0x28, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk30) == 0x30, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk38) == 0x38, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk40) == 0x40, "Struct_140e3b390 layout");
static_assert(offsetof(Struct_140e3b390, unk44) == 0x44, "Struct_140e3b390 layout");
