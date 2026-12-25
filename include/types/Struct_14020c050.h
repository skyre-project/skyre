// Struct_14020c050 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 5 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 5 functions, 25 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020c050 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    void* unk10;                              // 10
    void* unk18;                              // 18
    void* unk20;                              // 20
};

static_assert(sizeof(Struct_14020c050) == 0x28, "Struct_14020c050 layout");
static_assert(offsetof(Struct_14020c050, unk00) == 0x00, "Struct_14020c050 layout");
static_assert(offsetof(Struct_14020c050, unk08) == 0x08, "Struct_14020c050 layout");
static_assert(offsetof(Struct_14020c050, unk10) == 0x10, "Struct_14020c050 layout");
static_assert(offsetof(Struct_14020c050, unk18) == 0x18, "Struct_14020c050 layout");
static_assert(offsetof(Struct_14020c050, unk20) == 0x20, "Struct_14020c050 layout");
