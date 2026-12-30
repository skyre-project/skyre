// Struct_1411c57d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411c57d0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    float positionX;                          // 10  // src: GUESS (confidence: medium) (first part of the search start position)
    float positionY;                          // 14  // src: GUESS (confidence: medium) (second part of the search start position)
    float positionZ;                          // 18  // src: GUESS (confidence: medium) (third part of the search start position)
    unsigned char _pad_1C[0x4];
    float unk20;                              // 20
    float directionY;                         // 24  // src: GUESS (confidence: medium) (second part of the direction, scaled by the length)
    float directionZ;                         // 28  // src: GUESS (confidence: medium) (third part of the direction, scaled by the length)
    float tangentLength;                      // 2C  // src: GUESS (confidence: medium) (length along the direction, maximum number means none)
};

static_assert(sizeof(Struct_1411c57d0) == 0x30, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk00) == 0x00, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk08) == 0x08, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, positionX) == 0x10, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, positionY) == 0x14, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, positionZ) == 0x18, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk20) == 0x20, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, directionY) == 0x24, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, directionZ) == 0x28, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, tangentLength) == 0x2C, "Struct_1411c57d0 layout");
