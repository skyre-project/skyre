// Struct_1409af850 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409af850 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[16];                        // 10  std::uint8_t [0x10]
    uint8_t unk20[4];                         // 20  std::uint8_t [0x4]
    uint32_t capacity;                        // 24  std::uint32_t  // src: GUESS (confidence: medium) (number of table slots, minus the free count gives the used ones)
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x10];
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_1409af850) == 0x48, "Struct_1409af850 layout");
static_assert(offsetof(Struct_1409af850, unk10) == 0x10, "Struct_1409af850 layout");
static_assert(offsetof(Struct_1409af850, unk20) == 0x20, "Struct_1409af850 layout");
static_assert(offsetof(Struct_1409af850, capacity) == 0x24, "Struct_1409af850 layout");
static_assert(offsetof(Struct_1409af850, unk28) == 0x28, "Struct_1409af850 layout");
static_assert(offsetof(Struct_1409af850, unk2C) == 0x2C, "Struct_1409af850 layout");
static_assert(offsetof(Struct_1409af850, unk40) == 0x40, "Struct_1409af850 layout");
