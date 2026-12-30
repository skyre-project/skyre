// Struct_140db9d40 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140db9d40 {
    unsigned char _pad_0[0x8];
    void* result;                             // 08  // src: GUESS (confidence: medium) (value slot that receives the result of the call)
    void* unk10;                              // 10
    unsigned char _pad_18[0x18];
    void* unk30;                              // 30
    int32_t unk38;                            // 38  std::int32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140db9d40) == 0x40, "Struct_140db9d40 layout");
static_assert(offsetof(Struct_140db9d40, result) == 0x08, "Struct_140db9d40 layout");
static_assert(offsetof(Struct_140db9d40, unk10) == 0x10, "Struct_140db9d40 layout");
static_assert(offsetof(Struct_140db9d40, unk30) == 0x30, "Struct_140db9d40 layout");
static_assert(offsetof(Struct_140db9d40, unk38) == 0x38, "Struct_140db9d40 layout");
