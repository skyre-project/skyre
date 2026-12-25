// Struct_140cc7010 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140cc7010 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140cc7010) == 0x18, "Struct_140cc7010 layout");
static_assert(offsetof(Struct_140cc7010, unk08) == 0x08, "Struct_140cc7010 layout");
static_assert(offsetof(Struct_140cc7010, unk10) == 0x10, "Struct_140cc7010 layout");
