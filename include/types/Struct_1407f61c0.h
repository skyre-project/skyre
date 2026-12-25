// Struct_1407f61c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407f61c0 {
    char unk00;                               // 00
    unsigned char _pad_1[0x1];
    char unk02;                               // 02
    unsigned char _pad_3[0x1];
    float unk04;                              // 04
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x1C];
    void* unk28;                              // 28
    int64_t unk30;                            // 30  std::int64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_1407f61c0) == 0x40, "Struct_1407f61c0 layout");
static_assert(offsetof(Struct_1407f61c0, unk00) == 0x00, "Struct_1407f61c0 layout");
static_assert(offsetof(Struct_1407f61c0, unk02) == 0x02, "Struct_1407f61c0 layout");
static_assert(offsetof(Struct_1407f61c0, unk04) == 0x04, "Struct_1407f61c0 layout");
static_assert(offsetof(Struct_1407f61c0, unk08) == 0x08, "Struct_1407f61c0 layout");
static_assert(offsetof(Struct_1407f61c0, unk28) == 0x28, "Struct_1407f61c0 layout");
static_assert(offsetof(Struct_1407f61c0, unk30) == 0x30, "Struct_1407f61c0 layout");
static_assert(offsetof(Struct_1407f61c0, unk38) == 0x38, "Struct_1407f61c0 layout");
