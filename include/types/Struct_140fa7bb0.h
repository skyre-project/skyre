// Struct_140fa7bb0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fa7bb0 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0xC];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140fa7bb0) == 0x20, "Struct_140fa7bb0 layout");
static_assert(offsetof(Struct_140fa7bb0, unk08) == 0x08, "Struct_140fa7bb0 layout");
static_assert(offsetof(Struct_140fa7bb0, unk18) == 0x18, "Struct_140fa7bb0 layout");
