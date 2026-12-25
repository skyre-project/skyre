// Struct_140d7f870 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d7f870 {
    unsigned char _pad_0[0x8];
    int64_t unk08;                            // 08  std::int64_t
    unsigned char _pad_10[0xC4];
    int32_t unkD4;                            // D4  std::int32_t
    unsigned char _pad_D8[0x28];
    uint64_t unk100;                          // 100  std::uint64_t
    unsigned char _pad_108[0x60];
    void* unk168;                             // 168
};

static_assert(sizeof(Struct_140d7f870) == 0x170, "Struct_140d7f870 layout");
static_assert(offsetof(Struct_140d7f870, unk08) == 0x08, "Struct_140d7f870 layout");
static_assert(offsetof(Struct_140d7f870, unkD4) == 0xD4, "Struct_140d7f870 layout");
static_assert(offsetof(Struct_140d7f870, unk100) == 0x100, "Struct_140d7f870 layout");
static_assert(offsetof(Struct_140d7f870, unk168) == 0x168, "Struct_140d7f870 layout");
