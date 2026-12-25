// Struct_14106df60 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 11 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14106df60 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    int32_t unk18;                            // 18  std::int32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                              // 40
};

static_assert(sizeof(Struct_14106df60) == 0x48, "Struct_14106df60 layout");
static_assert(offsetof(Struct_14106df60, unk10) == 0x10, "Struct_14106df60 layout");
static_assert(offsetof(Struct_14106df60, unk18) == 0x18, "Struct_14106df60 layout");
static_assert(offsetof(Struct_14106df60, unk20) == 0x20, "Struct_14106df60 layout");
static_assert(offsetof(Struct_14106df60, unk28) == 0x28, "Struct_14106df60 layout");
static_assert(offsetof(Struct_14106df60, unk30) == 0x30, "Struct_14106df60 layout");
static_assert(offsetof(Struct_14106df60, unk40) == 0x40, "Struct_14106df60 layout");
