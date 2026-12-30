// Struct_1404a5840 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404a5840 {
    uint8_t targetType;                       // 00  std::uint8_t  // src: GUESS (confidence: medium) (passed as target type, decides how the target is read)
    unsigned char _pad_1[0x7];
    uint64_t target;                          // 08  std::uint64_t  // src: GUESS (confidence: medium) (handle, form or number depending on the target type)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_1404a5840) == 0x18, "Struct_1404a5840 layout");
static_assert(offsetof(Struct_1404a5840, targetType) == 0x00, "Struct_1404a5840 layout");
static_assert(offsetof(Struct_1404a5840, target) == 0x08, "Struct_1404a5840 layout");
static_assert(offsetof(Struct_1404a5840, unk10) == 0x10, "Struct_1404a5840 layout");
