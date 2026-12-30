// Struct_140bc2bb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bc2bb0 {
    unsigned char _pad_0[0x8];
    void* channels;                           // 08  // src: GUESS (confidence: medium) (pointer array of the animation graph channels)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t channelCount;                    // 18  std::uint32_t  // src: GUESS (confidence: medium) (bound of the loop over the channels)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_140bc2bb0) == 0x20, "Struct_140bc2bb0 layout");
static_assert(offsetof(Struct_140bc2bb0, channels) == 0x08, "Struct_140bc2bb0 layout");
static_assert(offsetof(Struct_140bc2bb0, unk10) == 0x10, "Struct_140bc2bb0 layout");
static_assert(offsetof(Struct_140bc2bb0, channelCount) == 0x18, "Struct_140bc2bb0 layout");
