// Struct_1409cd610 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409cd610 {
    unsigned char _pad_0[0xC];
    uint8_t unk0C[20];                        // 0C  std::uint8_t [0x14]
    uint8_t unk20[4];                         // 20  std::uint8_t [0x4]
    uint32_t capacity;                        // 24  std::uint32_t  // src: GUESS (confidence: medium) (number of table slots, zero when there is no storage)
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x10];
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_1409cd610) == 0x48, "Struct_1409cd610 layout");
static_assert(offsetof(Struct_1409cd610, unk0C) == 0x0C, "Struct_1409cd610 layout");
static_assert(offsetof(Struct_1409cd610, unk20) == 0x20, "Struct_1409cd610 layout");
static_assert(offsetof(Struct_1409cd610, capacity) == 0x24, "Struct_1409cd610 layout");
static_assert(offsetof(Struct_1409cd610, unk28) == 0x28, "Struct_1409cd610 layout");
static_assert(offsetof(Struct_1409cd610, unk2C) == 0x2C, "Struct_1409cd610 layout");
static_assert(offsetof(Struct_1409cd610, unk40) == 0x40, "Struct_1409cd610 layout");
