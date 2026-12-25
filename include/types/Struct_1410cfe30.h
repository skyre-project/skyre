// Struct_1410cfe30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 6 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1410cfe30 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0xC];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1410cfe30) == 0x20, "Struct_1410cfe30 layout");
static_assert(offsetof(Struct_1410cfe30, unk08) == 0x08, "Struct_1410cfe30 layout");
static_assert(offsetof(Struct_1410cfe30, unk18) == 0x18, "Struct_1410cfe30 layout");
