// Struct_14095b130 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14095b130 {
    unsigned char _pad_0[0x20];
    void* arguments;                          // 20  // src: GUESS (confidence: medium) (array of script call arguments)
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_14095b130) == 0x38, "Struct_14095b130 layout");
static_assert(offsetof(Struct_14095b130, arguments) == 0x20, "Struct_14095b130 layout");
static_assert(offsetof(Struct_14095b130, unk28) == 0x28, "Struct_14095b130 layout");
static_assert(offsetof(Struct_14095b130, unk30) == 0x30, "Struct_14095b130 layout");
