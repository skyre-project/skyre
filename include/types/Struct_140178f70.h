// Struct_140178f70 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140178f70 {
    unsigned char _pad_0[0x28];
    uint8_t unk28[16];                        // 28  std::uint8_t [0x10]
    uint64_t unk38;                           // 38  std::uint64_t
    uint32_t changeFlags;                     // 40  std::uint32_t  // src: GUESS (confidence: medium) (bits tell which parts were changed in the save)
    uint32_t unk44;                           // 44  std::uint32_t
    uint16_t bufferFlags;                     // 48  std::uint16_t  // src: GUESS (confidence: low) (one bit is set while package data is loaded)
    unsigned char _pad_4A[0x6];
};

static_assert(sizeof(Struct_140178f70) == 0x50, "Struct_140178f70 layout");
static_assert(offsetof(Struct_140178f70, unk28) == 0x28, "Struct_140178f70 layout");
static_assert(offsetof(Struct_140178f70, unk38) == 0x38, "Struct_140178f70 layout");
static_assert(offsetof(Struct_140178f70, changeFlags) == 0x40, "Struct_140178f70 layout");
static_assert(offsetof(Struct_140178f70, unk44) == 0x44, "Struct_140178f70 layout");
static_assert(offsetof(Struct_140178f70, bufferFlags) == 0x48, "Struct_140178f70 layout");
