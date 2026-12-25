// Struct_1410f9f70 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410f9f70 {
    Struct_1410f9f70* unk00;                  // 00
    Struct_1410f9f70* unk08;                  // 08
    unsigned char _pad_10[0x10];
    double unk20;                             // 20
    unsigned char _pad_28[0x10];
    double unk38;                             // 38
    unsigned char _pad_40[0x10];
    void* unk50;                              // 50  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_58[0x8];
    int32_t unk60;                            // 60  std::int32_t
    int32_t unk64;                            // 64  std::int32_t
    unsigned char _pad_68[0x8];
    void* unk70;                              // 70
};

static_assert(sizeof(Struct_1410f9f70) == 0x78, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk00) == 0x00, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk08) == 0x08, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk20) == 0x20, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk38) == 0x38, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk50) == 0x50, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk60) == 0x60, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk64) == 0x64, "Struct_1410f9f70 layout");
static_assert(offsetof(Struct_1410f9f70, unk70) == 0x70, "Struct_1410f9f70 layout");
