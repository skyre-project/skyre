// Struct_140e260f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140e260f0 {
    unsigned char _pad_0[0xC];
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint32_t unk40;                           // 40  std::uint32_t
    uint8_t unk44;                            // 44  std::uint8_t
    unsigned char _pad_45[0x3];
};

static_assert(sizeof(Struct_140e260f0) == 0x48, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk0C) == 0x0C, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk10) == 0x10, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk14) == 0x14, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk18) == 0x18, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk20) == 0x20, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk28) == 0x28, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk30) == 0x30, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk38) == 0x38, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk40) == 0x40, "Struct_140e260f0 layout");
static_assert(offsetof(Struct_140e260f0, unk44) == 0x44, "Struct_140e260f0 layout");
