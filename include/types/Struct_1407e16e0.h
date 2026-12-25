// Struct_1407e16e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407e16e0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x74];
    int32_t unk88;                            // 88  std::int32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1407e16e0) == 0x90, "Struct_1407e16e0 layout");
static_assert(offsetof(Struct_1407e16e0, unk08) == 0x08, "Struct_1407e16e0 layout");
static_assert(offsetof(Struct_1407e16e0, unk0C) == 0x0C, "Struct_1407e16e0 layout");
static_assert(offsetof(Struct_1407e16e0, unk10) == 0x10, "Struct_1407e16e0 layout");
static_assert(offsetof(Struct_1407e16e0, unk88) == 0x88, "Struct_1407e16e0 layout");
