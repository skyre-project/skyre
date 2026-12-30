// Struct_1408963e0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408963e0 {
    float unk00;                              // 00
    unsigned char _pad_4[0x4];
    uint64_t location;                        // 08  std::uint64_t  // src: GUESS (confidence: medium) (embedded pathing location, copied as the start location)
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
    float positionX;                          // 18  // src: GUESS (confidence: medium) (horizontal part of the distance to the goal)
    float positionY;                          // 1C  // src: GUESS (confidence: medium) (second horizontal part of the distance to the goal)
    float positionZ;                          // 20  // src: GUESS (confidence: medium) (vertical part of the distance to the goal)
    unsigned char _pad_24[0x1C];
    uint64_t unk40;                           // 40  std::uint64_t
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_1408963e0) == 0x50, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk00) == 0x00, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, location) == 0x08, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk10) == 0x10, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, positionX) == 0x18, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, positionY) == 0x1C, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, positionZ) == 0x20, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk40) == 0x40, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk48) == 0x48, "Struct_1408963e0 layout");
