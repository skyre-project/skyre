// Struct_1412431f0 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412431f0 {
    float unk00;                              // 00
    float startY;                             // 04  // src: GUESS (confidence: medium) (second part of the start direction of the arc)
    float endX;                               // 08  // src: GUESS (confidence: medium) (first part of the end direction of the arc)
    float unk0C;                              // 0C
    uint32_t isClockwise;                     // 10  std::uint32_t  // src: GUESS (confidence: low) (turn direction, decides how a negative angle is wrapped)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1412431f0) == 0x18, "Struct_1412431f0 layout");
static_assert(offsetof(Struct_1412431f0, unk00) == 0x00, "Struct_1412431f0 layout");
static_assert(offsetof(Struct_1412431f0, startY) == 0x04, "Struct_1412431f0 layout");
static_assert(offsetof(Struct_1412431f0, endX) == 0x08, "Struct_1412431f0 layout");
static_assert(offsetof(Struct_1412431f0, unk0C) == 0x0C, "Struct_1412431f0 layout");
static_assert(offsetof(Struct_1412431f0, isClockwise) == 0x10, "Struct_1412431f0 layout");
