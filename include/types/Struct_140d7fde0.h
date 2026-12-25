// Struct_140d7fde0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7fde0 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x18];
    void* unk38;                              // 38  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_40[0x14];
    uint32_t unk54;                           // 54  std::uint32_t
    unsigned char _pad_58[0x7C];
    int32_t unkD4;                            // D4  std::int32_t
    unsigned char _pad_D8[0x38];
    void* unk110;                             // 110
};

static_assert(sizeof(Struct_140d7fde0) == 0x118, "Struct_140d7fde0 layout");
static_assert(offsetof(Struct_140d7fde0, unk10) == 0x10, "Struct_140d7fde0 layout");
static_assert(offsetof(Struct_140d7fde0, unk18) == 0x18, "Struct_140d7fde0 layout");
static_assert(offsetof(Struct_140d7fde0, unk38) == 0x38, "Struct_140d7fde0 layout");
static_assert(offsetof(Struct_140d7fde0, unk54) == 0x54, "Struct_140d7fde0 layout");
static_assert(offsetof(Struct_140d7fde0, unkD4) == 0xD4, "Struct_140d7fde0 layout");
static_assert(offsetof(Struct_140d7fde0, unk110) == 0x110, "Struct_140d7fde0 layout");
