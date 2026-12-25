// Struct_14021b110 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 9 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 9 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14021b110 {
    unsigned char _pad_0[0x318];
    void* unk318;                             // 318
    unsigned char _pad_320[0x8];
    uint32_t unk328;                          // 328  std::uint32_t
    unsigned char _pad_32C[0x4];
    void* unk330;                             // 330
    unsigned char _pad_338[0x8];
    uint32_t unk340;                          // 340  std::uint32_t
    unsigned char _pad_344[0x4];
};

static_assert(sizeof(Struct_14021b110) == 0x348, "Struct_14021b110 layout");
static_assert(offsetof(Struct_14021b110, unk318) == 0x318, "Struct_14021b110 layout");
static_assert(offsetof(Struct_14021b110, unk328) == 0x328, "Struct_14021b110 layout");
static_assert(offsetof(Struct_14021b110, unk330) == 0x330, "Struct_14021b110 layout");
static_assert(offsetof(Struct_14021b110, unk340) == 0x340, "Struct_14021b110 layout");
