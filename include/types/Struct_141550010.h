// Struct_141550010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141550010 {
    unsigned char _pad_0[0x48];
    void* unk48;                              // 48
    unsigned char _pad_50[0xF0];
    uint32_t splitCount;                      // 140  std::uint32_t  // src: GUESS (confidence: medium) (number of shadow distance splits)
    unsigned char _pad_144[0x4];
    void* unk148;                             // 148
};

static_assert(sizeof(Struct_141550010) == 0x150, "Struct_141550010 layout");
static_assert(offsetof(Struct_141550010, unk48) == 0x48, "Struct_141550010 layout");
static_assert(offsetof(Struct_141550010, splitCount) == 0x140, "Struct_141550010 layout");
static_assert(offsetof(Struct_141550010, unk148) == 0x148, "Struct_141550010 layout");
