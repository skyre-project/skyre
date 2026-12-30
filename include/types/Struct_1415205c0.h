// Struct_1415205c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415205c0 {
    unsigned char _pad_0[0x10];
    int64_t unk10;                            // 10  std::int64_t
    void* unk18;                              // 18
    int64_t unk20;                            // 20  std::int64_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
    int64_t unk38;                            // 38  std::int64_t
    unsigned char _pad_40[0x8];
    int32_t remainingCount;                   // 48  std::int32_t  // src: GUESS (confidence: medium) (starts at the array size, lowered while elements are drawn)
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_1415205c0) == 0x50, "Struct_1415205c0 layout");
static_assert(offsetof(Struct_1415205c0, unk10) == 0x10, "Struct_1415205c0 layout");
static_assert(offsetof(Struct_1415205c0, unk18) == 0x18, "Struct_1415205c0 layout");
static_assert(offsetof(Struct_1415205c0, unk20) == 0x20, "Struct_1415205c0 layout");
static_assert(offsetof(Struct_1415205c0, unk28) == 0x28, "Struct_1415205c0 layout");
static_assert(offsetof(Struct_1415205c0, unk30) == 0x30, "Struct_1415205c0 layout");
static_assert(offsetof(Struct_1415205c0, unk38) == 0x38, "Struct_1415205c0 layout");
static_assert(offsetof(Struct_1415205c0, remainingCount) == 0x48, "Struct_1415205c0 layout");
