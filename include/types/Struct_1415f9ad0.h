// Struct_1415f9ad0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415f9ad0 {
    uint64_t unk00;                           // 00  std::uint64_t
    int32_t unk08;                            // 08  std::int32_t
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x4];
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
    void* unk28;                              // 28
};

static_assert(sizeof(Struct_1415f9ad0) == 0x30, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk00) == 0x00, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk08) == 0x08, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk0C) == 0x0C, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk10) == 0x10, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk14) == 0x14, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk1C) == 0x1C, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk20) == 0x20, "Struct_1415f9ad0 layout");
static_assert(offsetof(Struct_1415f9ad0, unk28) == 0x28, "Struct_1415f9ad0 layout");
