// Struct_141522870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141522870 {
    unsigned char _pad_0[0x11C];
    uint32_t unk11C;                          // 11C  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_120[0x20];
    float unk140;                             // 140
    float unk144;                             // 144
    float unk148;                             // 148
    unsigned char _pad_14C[0x4];
};

static_assert(sizeof(Struct_141522870) == 0x150, "Struct_141522870 layout");
static_assert(offsetof(Struct_141522870, unk11C) == 0x11C, "Struct_141522870 layout");
static_assert(offsetof(Struct_141522870, unk140) == 0x140, "Struct_141522870 layout");
static_assert(offsetof(Struct_141522870, unk144) == 0x144, "Struct_141522870 layout");
static_assert(offsetof(Struct_141522870, unk148) == 0x148, "Struct_141522870 layout");
