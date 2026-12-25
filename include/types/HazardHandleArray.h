// name: HazardHandleArray  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1407ed2a0
// HazardHandleArray -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct HazardHandleArray {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t  // src: SHAPE (gap member: 2 accesses in 2 functions, width from our code; no class evidence)
    unsigned char _pad_8[0x8];
    void* data;                               // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    uint32_t size;                            // 20  std::uint32_t  // src: GUESS (confidence: medium) +0x20 (old: unk20)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(HazardHandleArray) == 0x28, "HazardHandleArray layout");
static_assert(offsetof(HazardHandleArray, unk04) == 0x04, "HazardHandleArray layout");
static_assert(offsetof(HazardHandleArray, data) == 0x10, "HazardHandleArray layout");
static_assert(offsetof(HazardHandleArray, size) == 0x20, "HazardHandleArray layout");
