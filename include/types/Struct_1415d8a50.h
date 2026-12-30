// Struct_1415d8a50 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415d8a50 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t bufferStart;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (start of the grown buffer, position and end are computed from it)
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1415d8a50) == 0x38, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, unk00) == 0x00, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, unk08) == 0x08, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, unk10) == 0x10, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, unk14) == 0x14, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, unk18) == 0x18, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, bufferStart) == 0x20, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, unk28) == 0x28, "Struct_1415d8a50 layout");
static_assert(offsetof(Struct_1415d8a50, unk30) == 0x30, "Struct_1415d8a50 layout");
