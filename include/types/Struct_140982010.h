// Struct_140982010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140982010 {
    unsigned char _pad_0[0x40];
    int32_t unk40;                            // 40  std::int32_t
    int32_t unk44;                            // 44  std::int32_t
    int32_t unk48;                            // 48  std::int32_t
    unsigned char _pad_4C[0x4];
};

static_assert(sizeof(Struct_140982010) == 0x50, "Struct_140982010 layout");
static_assert(offsetof(Struct_140982010, unk40) == 0x40, "Struct_140982010 layout");
static_assert(offsetof(Struct_140982010, unk44) == 0x44, "Struct_140982010 layout");
static_assert(offsetof(Struct_140982010, unk48) == 0x48, "Struct_140982010 layout");
