// Struct_1415efe80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415efe80 {
    unsigned char _pad_0[0x310];
    uint32_t unk310;                          // 310  std::uint32_t
    float frameTimer;                         // 314  // src: GUESS (confidence: medium) (adds up frame time until the next step is due)
    float unk318;                             // 318
    unsigned char _pad_31C[0x8];
    uint8_t unk324;                           // 324  std::uint8_t
    unsigned char _pad_325[0x3];
};

static_assert(sizeof(Struct_1415efe80) == 0x328, "Struct_1415efe80 layout");
static_assert(offsetof(Struct_1415efe80, unk310) == 0x310, "Struct_1415efe80 layout");
static_assert(offsetof(Struct_1415efe80, frameTimer) == 0x314, "Struct_1415efe80 layout");
static_assert(offsetof(Struct_1415efe80, unk318) == 0x318, "Struct_1415efe80 layout");
static_assert(offsetof(Struct_1415efe80, unk324) == 0x324, "Struct_1415efe80 layout");
