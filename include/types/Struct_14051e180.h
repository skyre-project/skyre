// Struct_14051e180 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14051e180 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[4];                         // 08  std::uint8_t [0x4]
    int32_t capacity;                         // 0C  std::int32_t  // src: GUESS (confidence: medium) (number of table slots, zero when there is no storage)
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
    unsigned char _pad_18[0x10];
    void* unk28;                              // 28
    unsigned char _pad_30[0x10];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_14051e180) == 0x48, "Struct_14051e180 layout");
static_assert(offsetof(Struct_14051e180, unk08) == 0x08, "Struct_14051e180 layout");
static_assert(offsetof(Struct_14051e180, capacity) == 0x0C, "Struct_14051e180 layout");
static_assert(offsetof(Struct_14051e180, unk10) == 0x10, "Struct_14051e180 layout");
static_assert(offsetof(Struct_14051e180, unk14) == 0x14, "Struct_14051e180 layout");
static_assert(offsetof(Struct_14051e180, unk28) == 0x28, "Struct_14051e180 layout");
static_assert(offsetof(Struct_14051e180, unk40) == 0x40, "Struct_14051e180 layout");
