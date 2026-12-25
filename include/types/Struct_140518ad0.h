// Struct_140518ad0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140518ad0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x10];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_140518ad0) == 0x48, "Struct_140518ad0 layout");
static_assert(offsetof(Struct_140518ad0, unk08) == 0x08, "Struct_140518ad0 layout");
static_assert(offsetof(Struct_140518ad0, unk20) == 0x20, "Struct_140518ad0 layout");
static_assert(offsetof(Struct_140518ad0, unk30) == 0x30, "Struct_140518ad0 layout");
static_assert(offsetof(Struct_140518ad0, unk40) == 0x40, "Struct_140518ad0 layout");
