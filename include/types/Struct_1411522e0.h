// Struct_1411522e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411522e0 {
    Struct_1411522e0* unk00;                  // 00
    int32_t unk08;                            // 08  std::int32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    void* unk10;                              // 10  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_18[0x8];
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_1411522e0) == 0x28, "Struct_1411522e0 layout");
static_assert(offsetof(Struct_1411522e0, unk00) == 0x00, "Struct_1411522e0 layout");
static_assert(offsetof(Struct_1411522e0, unk08) == 0x08, "Struct_1411522e0 layout");
static_assert(offsetof(Struct_1411522e0, unk0C) == 0x0C, "Struct_1411522e0 layout");
static_assert(offsetof(Struct_1411522e0, unk10) == 0x10, "Struct_1411522e0 layout");
static_assert(offsetof(Struct_1411522e0, unk20) == 0x20, "Struct_1411522e0 layout");
