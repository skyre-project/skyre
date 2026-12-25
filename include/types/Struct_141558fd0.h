// Struct_141558fd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141558fd0 {
    unsigned char _pad_0[0xA0];
    float unkA0;                              // A0
    float unkA4;                              // A4
    float unkA8;                              // A8
    unsigned char _pad_AC[0x6C];
    float unk118;                             // 118
    uint8_t unk11C[8];                        // 11C  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk124;                             // 124
    float unk128;                             // 128
    unsigned char _pad_12C[0x14];
    float unk140;                             // 140
    float unk144;                             // 144
    float unk148;                             // 148
    unsigned char _pad_14C[0x4];
};

static_assert(sizeof(Struct_141558fd0) == 0x150, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unkA0) == 0xA0, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unkA4) == 0xA4, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unkA8) == 0xA8, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unk118) == 0x118, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unk11C) == 0x11C, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unk124) == 0x124, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unk128) == 0x128, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unk140) == 0x140, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unk144) == 0x144, "Struct_141558fd0 layout");
static_assert(offsetof(Struct_141558fd0, unk148) == 0x148, "Struct_141558fd0 layout");
