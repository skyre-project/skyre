// Struct_141488250 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141488250 {
    void* unk00;                              // 00
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_141488250) == 0x20, "Struct_141488250 layout");
static_assert(offsetof(Struct_141488250, unk00) == 0x00, "Struct_141488250 layout");
static_assert(offsetof(Struct_141488250, unk08) == 0x08, "Struct_141488250 layout");
static_assert(offsetof(Struct_141488250, unk10) == 0x10, "Struct_141488250 layout");
static_assert(offsetof(Struct_141488250, unk18) == 0x18, "Struct_141488250 layout");
