// Struct_1410f4540 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410f4540 {
    unsigned char _pad_0[0x28];
    void* unk28;                              // 28
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0xEC];
    void* unk120;                             // 120  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_128[0x98];
    uint32_t unk1C0;                          // 1C0  std::uint32_t
    char unk1C4;                              // 1C4
    unsigned char _pad_1C5[0x3];
};

static_assert(sizeof(Struct_1410f4540) == 0x1C8, "Struct_1410f4540 layout");
static_assert(offsetof(Struct_1410f4540, unk28) == 0x28, "Struct_1410f4540 layout");
static_assert(offsetof(Struct_1410f4540, unk30) == 0x30, "Struct_1410f4540 layout");
static_assert(offsetof(Struct_1410f4540, unk120) == 0x120, "Struct_1410f4540 layout");
static_assert(offsetof(Struct_1410f4540, unk1C0) == 0x1C0, "Struct_1410f4540 layout");
static_assert(offsetof(Struct_1410f4540, unk1C4) == 0x1C4, "Struct_1410f4540 layout");
