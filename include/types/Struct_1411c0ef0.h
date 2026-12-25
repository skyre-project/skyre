// Struct_1411c0ef0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411c0ef0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x20];
    float unk38;                              // 38
    float unk3C;                              // 3C
    float unk40;                              // 40
    unsigned char _pad_44[0x14];
    void* unk58;                              // 58
};

static_assert(sizeof(Struct_1411c0ef0) == 0x60, "Struct_1411c0ef0 layout");
static_assert(offsetof(Struct_1411c0ef0, unk10) == 0x10, "Struct_1411c0ef0 layout");
static_assert(offsetof(Struct_1411c0ef0, unk38) == 0x38, "Struct_1411c0ef0 layout");
static_assert(offsetof(Struct_1411c0ef0, unk3C) == 0x3C, "Struct_1411c0ef0 layout");
static_assert(offsetof(Struct_1411c0ef0, unk40) == 0x40, "Struct_1411c0ef0 layout");
static_assert(offsetof(Struct_1411c0ef0, unk58) == 0x58, "Struct_1411c0ef0 layout");
