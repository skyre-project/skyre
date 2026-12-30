// Struct_140f8c360 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f8c360 {
    uint32_t translateX;                      // 00  std::uint32_t  // src: GUESS (confidence: medium) (first component of the translation)
    uint32_t translateY;                      // 04  std::uint32_t  // src: GUESS (confidence: medium) (second component of the translation)
    uint32_t translateZ;                      // 08  std::uint32_t  // src: GUESS (confidence: medium) (third component of the translation)
    uint8_t rotation[16];                     // 0C  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 3 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)  // src: GUESS (confidence: medium) (rotation part of the transform)
    uint32_t scale;                           // 1C  std::uint32_t  // src: GUESS (confidence: medium) (scale part of the transform)
};

static_assert(sizeof(Struct_140f8c360) == 0x20, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, translateX) == 0x00, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, translateY) == 0x04, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, translateZ) == 0x08, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, rotation) == 0x0C, "Struct_140f8c360 layout");
static_assert(offsetof(Struct_140f8c360, scale) == 0x1C, "Struct_140f8c360 layout");
