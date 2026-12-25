// Struct_1405869a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405869a0 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
};

static_assert(sizeof(Struct_1405869a0) == 0x20, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, unk00) == 0x00, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, unk04) == 0x04, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, unk08) == 0x08, "Struct_1405869a0 layout");
static_assert(offsetof(Struct_1405869a0, unk18) == 0x18, "Struct_1405869a0 layout");
