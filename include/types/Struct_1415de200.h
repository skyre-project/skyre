// Struct_1415de200 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415de200 {
    unsigned char _pad_0[0x28];
    uint64_t unk28;                           // 28  std::uint64_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint8_t unk38;                            // 38  std::uint8_t
    unsigned char _pad_39[0x7F];
    void* unkB8;                              // B8
    uint64_t unkC0;                           // C0  std::uint64_t
};

static_assert(sizeof(Struct_1415de200) == 0xC8, "Struct_1415de200 layout");
static_assert(offsetof(Struct_1415de200, unk28) == 0x28, "Struct_1415de200 layout");
static_assert(offsetof(Struct_1415de200, unk30) == 0x30, "Struct_1415de200 layout");
static_assert(offsetof(Struct_1415de200, unk34) == 0x34, "Struct_1415de200 layout");
static_assert(offsetof(Struct_1415de200, unk38) == 0x38, "Struct_1415de200 layout");
static_assert(offsetof(Struct_1415de200, unkB8) == 0xB8, "Struct_1415de200 layout");
static_assert(offsetof(Struct_1415de200, unkC0) == 0xC0, "Struct_1415de200 layout");
