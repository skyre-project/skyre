// Struct_1415e56b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415e56b0 {
    unsigned char _pad_0[0x78];
    void* sizers;                             // 78  // src: GUESS (confidence: medium) (array of box sizers indexed by sizer index)
    unsigned char _pad_80[0x8];
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1415e56b0) == 0x90, "Struct_1415e56b0 layout");
static_assert(offsetof(Struct_1415e56b0, sizers) == 0x78, "Struct_1415e56b0 layout");
static_assert(offsetof(Struct_1415e56b0, unk88) == 0x88, "Struct_1415e56b0 layout");
