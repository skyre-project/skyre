// Struct_140ea0f60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140ea0f60 {
    int64_t unk00;                            // 00  std::int64_t
    unsigned char _pad_8[0x10];
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    uint16_t unk28;                           // 28  std::uint16_t
    unsigned char _pad_2A[0x2];
    uint16_t unk2C;                           // 2C  std::uint16_t
    uint16_t unk2E;                           // 2E  std::uint16_t
};

static_assert(sizeof(Struct_140ea0f60) == 0x30, "Struct_140ea0f60 layout");
static_assert(offsetof(Struct_140ea0f60, unk00) == 0x00, "Struct_140ea0f60 layout");
static_assert(offsetof(Struct_140ea0f60, unk18) == 0x18, "Struct_140ea0f60 layout");
static_assert(offsetof(Struct_140ea0f60, unk20) == 0x20, "Struct_140ea0f60 layout");
static_assert(offsetof(Struct_140ea0f60, unk28) == 0x28, "Struct_140ea0f60 layout");
static_assert(offsetof(Struct_140ea0f60, unk2C) == 0x2C, "Struct_140ea0f60 layout");
static_assert(offsetof(Struct_140ea0f60, unk2E) == 0x2E, "Struct_140ea0f60 layout");
