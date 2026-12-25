// Struct_140305860 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140305860 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x8];
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    int32_t unk2C;                            // 2C  std::int32_t
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140305860) == 0x38, "Struct_140305860 layout");
static_assert(offsetof(Struct_140305860, unk10) == 0x10, "Struct_140305860 layout");
static_assert(offsetof(Struct_140305860, unk20) == 0x20, "Struct_140305860 layout");
static_assert(offsetof(Struct_140305860, unk24) == 0x24, "Struct_140305860 layout");
static_assert(offsetof(Struct_140305860, unk28) == 0x28, "Struct_140305860 layout");
static_assert(offsetof(Struct_140305860, unk2C) == 0x2C, "Struct_140305860 layout");
static_assert(offsetof(Struct_140305860, unk30) == 0x30, "Struct_140305860 layout");
