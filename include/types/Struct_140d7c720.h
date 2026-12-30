// Struct_140d7c720 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7c720 {
    uint64_t filters;                         // 00  std::uint64_t  // src: GUESS (confidence: medium) (storage of filter descriptions)
    uint64_t filterCount;                     // 08  std::uint64_t  // src: GUESS (confidence: medium) (number of filters)
    uint64_t filterCapacity;                  // 10  std::uint64_t  // src: GUESS (confidence: medium) (reserved number of filters)
    uint32_t unk18;                           // 18  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_1C[0xC];
    uint32_t unk28;                           // 28  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_2C[0xC];
    int32_t unk38;                            // 38  std::int32_t
    int32_t unk3C;                            // 3C  std::int32_t
    int32_t unk40;                            // 40  std::int32_t
    int32_t unk44;                            // 44  std::int32_t
    int32_t unk48;                            // 48  std::int32_t
    int32_t unk4C;                            // 4C  std::int32_t
    int32_t unk50;                            // 50  std::int32_t
    int32_t unk54;                            // 54  std::int32_t
    int32_t unk58;                            // 58  std::int32_t
    uint16_t unk5C;                           // 5C  std::uint16_t
    uint8_t unk5E;                            // 5E  std::uint8_t
    uint8_t unk5F;                            // 5F  std::uint8_t
};

static_assert(sizeof(Struct_140d7c720) == 0x60, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, filters) == 0x00, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, filterCount) == 0x08, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, filterCapacity) == 0x10, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk18) == 0x18, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk28) == 0x28, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk38) == 0x38, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk3C) == 0x3C, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk40) == 0x40, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk44) == 0x44, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk48) == 0x48, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk4C) == 0x4C, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk50) == 0x50, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk54) == 0x54, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk58) == 0x58, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk5C) == 0x5C, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk5E) == 0x5E, "Struct_140d7c720 layout");
static_assert(offsetof(Struct_140d7c720, unk5F) == 0x5F, "Struct_140d7c720 layout");
