// Struct_140df9f10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140df9f10 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    void* unk38;                              // 38
};

static_assert(sizeof(Struct_140df9f10) == 0x40, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk00) == 0x00, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk08) == 0x08, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk10) == 0x10, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk18) == 0x18, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk20) == 0x20, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk24) == 0x24, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk28) == 0x28, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk30) == 0x30, "Struct_140df9f10 layout");
static_assert(offsetof(Struct_140df9f10, unk38) == 0x38, "Struct_140df9f10 layout");
