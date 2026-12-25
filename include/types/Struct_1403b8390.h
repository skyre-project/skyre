// Struct_1403b8390 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403b8390 {
    unsigned char _pad_0[0x1C];
    uint32_t unk1C;                           // 1C  std::uint32_t
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    int64_t unk30;                            // 30  std::int64_t
};

static_assert(sizeof(Struct_1403b8390) == 0x38, "Struct_1403b8390 layout");
static_assert(offsetof(Struct_1403b8390, unk1C) == 0x1C, "Struct_1403b8390 layout");
static_assert(offsetof(Struct_1403b8390, unk20) == 0x20, "Struct_1403b8390 layout");
static_assert(offsetof(Struct_1403b8390, unk30) == 0x30, "Struct_1403b8390 layout");
