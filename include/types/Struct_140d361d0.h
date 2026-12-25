// Struct_140d361d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140d361d0 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_140d361d0) == 0x20, "Struct_140d361d0 layout");
static_assert(offsetof(Struct_140d361d0, unk00) == 0x00, "Struct_140d361d0 layout");
static_assert(offsetof(Struct_140d361d0, unk08) == 0x08, "Struct_140d361d0 layout");
static_assert(offsetof(Struct_140d361d0, unk18) == 0x18, "Struct_140d361d0 layout");
