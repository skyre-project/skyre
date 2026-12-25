// Struct_140be54f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be54f0 {
    unsigned char _pad_0[0x10];
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x14];
    void* unk28;                              // 28
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_140be54f0) == 0x38, "Struct_140be54f0 layout");
static_assert(offsetof(Struct_140be54f0, unk10) == 0x10, "Struct_140be54f0 layout");
static_assert(offsetof(Struct_140be54f0, unk28) == 0x28, "Struct_140be54f0 layout");
static_assert(offsetof(Struct_140be54f0, unk30) == 0x30, "Struct_140be54f0 layout");
