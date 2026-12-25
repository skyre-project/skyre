// Struct_1403ce9d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403ce9d0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0xC];
    uint16_t unk1C;                           // 1C  std::uint16_t
    unsigned char _pad_1E[0x2];
};

static_assert(sizeof(Struct_1403ce9d0) == 0x20, "Struct_1403ce9d0 layout");
static_assert(offsetof(Struct_1403ce9d0, unk08) == 0x08, "Struct_1403ce9d0 layout");
static_assert(offsetof(Struct_1403ce9d0, unk1C) == 0x1C, "Struct_1403ce9d0 layout");
