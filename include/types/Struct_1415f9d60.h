// Struct_1415f9d60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415f9d60 {
    void* unk00;                              // 00
    uint32_t itemFlags;                       // 08  std::uint32_t  // src: GUESS (confidence: medium) (bits tell which edges have a border and if hidden)
    unsigned char _pad_C[0x4];
    int32_t border;                           // 10  std::int32_t  // src: GUESS (confidence: medium) (width added at the edges named by the flags)
    float unk14;                              // 14
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1415f9d60) == 0x28, "Struct_1415f9d60 layout");
static_assert(offsetof(Struct_1415f9d60, unk00) == 0x00, "Struct_1415f9d60 layout");
static_assert(offsetof(Struct_1415f9d60, itemFlags) == 0x08, "Struct_1415f9d60 layout");
static_assert(offsetof(Struct_1415f9d60, border) == 0x10, "Struct_1415f9d60 layout");
static_assert(offsetof(Struct_1415f9d60, unk14) == 0x14, "Struct_1415f9d60 layout");
static_assert(offsetof(Struct_1415f9d60, unk18) == 0x18, "Struct_1415f9d60 layout");
static_assert(offsetof(Struct_1415f9d60, unk1C) == 0x1C, "Struct_1415f9d60 layout");
static_assert(offsetof(Struct_1415f9d60, unk20) == 0x20, "Struct_1415f9d60 layout");
