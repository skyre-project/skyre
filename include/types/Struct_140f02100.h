// Struct_140f02100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 9 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f02100 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t position;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (current stream position, compared with the buffered range)
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140f02100) == 0x38, "Struct_140f02100 layout");
static_assert(offsetof(Struct_140f02100, unk00) == 0x00, "Struct_140f02100 layout");
static_assert(offsetof(Struct_140f02100, position) == 0x08, "Struct_140f02100 layout");
static_assert(offsetof(Struct_140f02100, unk10) == 0x10, "Struct_140f02100 layout");
static_assert(offsetof(Struct_140f02100, unk18) == 0x18, "Struct_140f02100 layout");
static_assert(offsetof(Struct_140f02100, unk20) == 0x20, "Struct_140f02100 layout");
static_assert(offsetof(Struct_140f02100, unk28) == 0x28, "Struct_140f02100 layout");
static_assert(offsetof(Struct_140f02100, unk30) == 0x30, "Struct_140f02100 layout");
