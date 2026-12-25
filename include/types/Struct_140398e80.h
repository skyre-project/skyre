// Struct_140398e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>); sizeof = the block retail allocates them with (allocation site 0x14039941f, 0x40 bytes, seen at run time by a skycase class_alloc capture). Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140398e80 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0xC];
};

static_assert(sizeof(Struct_140398e80) == 0x40, "Struct_140398e80 layout");
static_assert(offsetof(Struct_140398e80, unk08) == 0x08, "Struct_140398e80 layout");
static_assert(offsetof(Struct_140398e80, unk18) == 0x18, "Struct_140398e80 layout");
static_assert(offsetof(Struct_140398e80, unk20) == 0x20, "Struct_140398e80 layout");
static_assert(offsetof(Struct_140398e80, unk30) == 0x30, "Struct_140398e80 layout");
