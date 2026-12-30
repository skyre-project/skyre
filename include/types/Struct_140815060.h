// Struct_140815060 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140815060 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[88];                        // 10  std::uint8_t [0x58]
    int32_t unk68;                            // 68  std::int32_t
    float locationX;                          // 6C  // src: GUESS (confidence: medium) (first coordinate of the cover location, subtracted from the actor's)
    float unk70;                              // 70
    float unk74;                              // 74
    unsigned char _pad_78[0x1C];
    uint32_t unk94;                           // 94  std::uint32_t
};

static_assert(sizeof(Struct_140815060) == 0x98, "Struct_140815060 layout");
static_assert(offsetof(Struct_140815060, unk10) == 0x10, "Struct_140815060 layout");
static_assert(offsetof(Struct_140815060, unk68) == 0x68, "Struct_140815060 layout");
static_assert(offsetof(Struct_140815060, locationX) == 0x6C, "Struct_140815060 layout");
static_assert(offsetof(Struct_140815060, unk70) == 0x70, "Struct_140815060 layout");
static_assert(offsetof(Struct_140815060, unk74) == 0x74, "Struct_140815060 layout");
static_assert(offsetof(Struct_140815060, unk94) == 0x94, "Struct_140815060 layout");
