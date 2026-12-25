// Struct_140e0b610 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e0b610 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x14];
    float unk34;                              // 34
    void* unk38;                              // 38
    unsigned char _pad_40[0x14];
    uint32_t unk54;                           // 54  std::uint32_t
    unsigned char _pad_58[0x20];
    int32_t unk78;                            // 78  std::int32_t
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(Struct_140e0b610) == 0x80, "Struct_140e0b610 layout");
static_assert(offsetof(Struct_140e0b610, unk10) == 0x10, "Struct_140e0b610 layout");
static_assert(offsetof(Struct_140e0b610, unk18) == 0x18, "Struct_140e0b610 layout");
static_assert(offsetof(Struct_140e0b610, unk34) == 0x34, "Struct_140e0b610 layout");
static_assert(offsetof(Struct_140e0b610, unk38) == 0x38, "Struct_140e0b610 layout");
static_assert(offsetof(Struct_140e0b610, unk54) == 0x54, "Struct_140e0b610 layout");
static_assert(offsetof(Struct_140e0b610, unk78) == 0x78, "Struct_140e0b610 layout");
