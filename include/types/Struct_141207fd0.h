// Struct_141207fd0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141207fd0 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x14];
    void* unk20;                              // 20  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_28[0x3];
    char locationFlags;                       // 2B  // src: GUESS (confidence: medium) (bits tested to tell the kinds of path location apart)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_141207fd0) == 0x30, "Struct_141207fd0 layout");
static_assert(offsetof(Struct_141207fd0, unk00) == 0x00, "Struct_141207fd0 layout");
static_assert(offsetof(Struct_141207fd0, unk04) == 0x04, "Struct_141207fd0 layout");
static_assert(offsetof(Struct_141207fd0, unk08) == 0x08, "Struct_141207fd0 layout");
static_assert(offsetof(Struct_141207fd0, unk20) == 0x20, "Struct_141207fd0 layout");
static_assert(offsetof(Struct_141207fd0, locationFlags) == 0x2B, "Struct_141207fd0 layout");
