// Struct_1404e9880 -- a plain struct without RTTI, found by its use: 18 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 18 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404e9880 {
    void* unk00;                              // 00
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    float locationX;                          // 10  // src: GUESS (confidence: medium) (subtracted from the segment start x, scaled to a grid cell)
    float locationY;                          // 14  // src: GUESS (confidence: medium) (subtracted from the segment start y, scaled to a grid cell)
    float locationZ;                          // 18  // src: GUESS (confidence: medium) (subtracted from the segment start z)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1404e9880) == 0x20, "Struct_1404e9880 layout");
static_assert(offsetof(Struct_1404e9880, unk00) == 0x00, "Struct_1404e9880 layout");
static_assert(offsetof(Struct_1404e9880, unk08) == 0x08, "Struct_1404e9880 layout");
static_assert(offsetof(Struct_1404e9880, locationX) == 0x10, "Struct_1404e9880 layout");
static_assert(offsetof(Struct_1404e9880, locationY) == 0x14, "Struct_1404e9880 layout");
static_assert(offsetof(Struct_1404e9880, locationZ) == 0x18, "Struct_1404e9880 layout");
