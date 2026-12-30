// Struct_140579950 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140579950 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t bufferStart;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (start of the output buffer, moved when it is reallocated)
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140579950) == 0x38, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, unk00) == 0x00, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, unk08) == 0x08, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, unk10) == 0x10, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, unk14) == 0x14, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, unk18) == 0x18, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, bufferStart) == 0x20, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, unk28) == 0x28, "Struct_140579950 layout");
static_assert(offsetof(Struct_140579950, unk30) == 0x30, "Struct_140579950 layout");
