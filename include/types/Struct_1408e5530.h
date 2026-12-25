// Struct_1408e5530 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408e5530 {
    float unk00;                              // 00
    float unk04;                              // 04
    uint64_t unk08;                           // 08  std::uint64_t
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x2C];
    void* unk50;                              // 50
    int64_t unk58;                            // 58  std::int64_t
};

static_assert(sizeof(Struct_1408e5530) == 0x60, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk00) == 0x00, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk04) == 0x04, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk08) == 0x08, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk10) == 0x10, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk18) == 0x18, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk1C) == 0x1C, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk20) == 0x20, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk50) == 0x50, "Struct_1408e5530 layout");
static_assert(offsetof(Struct_1408e5530, unk58) == 0x58, "Struct_1408e5530 layout");
