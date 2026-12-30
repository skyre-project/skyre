// Struct_140f6d060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f6d060 {
    uint32_t translateX;                      // 00  std::uint32_t  // src: GUESS (confidence: medium) (first translation part of the transform, marked invalid)
    unsigned char _pad_4[0x8];
    uint8_t unk0C[4];                         // 0C  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 2 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk10;                              // 10
    unsigned char _pad_14[0x8];
    uint32_t scale;                           // 1C  std::uint32_t  // src: GUESS (confidence: medium) (last float after translation and quaternion, marked invalid)
};

static_assert(sizeof(Struct_140f6d060) == 0x20, "Struct_140f6d060 layout");
static_assert(offsetof(Struct_140f6d060, translateX) == 0x00, "Struct_140f6d060 layout");
static_assert(offsetof(Struct_140f6d060, unk0C) == 0x0C, "Struct_140f6d060 layout");
static_assert(offsetof(Struct_140f6d060, unk10) == 0x10, "Struct_140f6d060 layout");
static_assert(offsetof(Struct_140f6d060, scale) == 0x1C, "Struct_140f6d060 layout");
