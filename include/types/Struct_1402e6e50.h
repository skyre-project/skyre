// Struct_1402e6e50 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402e6e50 {
    unsigned char _pad_0[0x18];
    char unk18;                               // 18
    unsigned char _pad_19[0x3];
    float unk1C;                              // 1C
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    char unk2C;                               // 2C
    unsigned char _pad_2D[0x3];
    int32_t unk30;                            // 30  std::int32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1402e6e50) == 0x38, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, unk18) == 0x18, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, unk1C) == 0x1C, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, unk20) == 0x20, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, unk28) == 0x28, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, unk2C) == 0x2C, "Struct_1402e6e50 layout");
static_assert(offsetof(Struct_1402e6e50, unk30) == 0x30, "Struct_1402e6e50 layout");
