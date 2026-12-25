// Struct_1411c57d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411c57d0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    float unk10;                              // 10
    float unk14;                              // 14
    float unk18;                              // 18
    unsigned char _pad_1C[0x4];
    float unk20;                              // 20
    float unk24;                              // 24
    float unk28;                              // 28
    float unk2C;                              // 2C
};

static_assert(sizeof(Struct_1411c57d0) == 0x30, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk00) == 0x00, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk08) == 0x08, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk10) == 0x10, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk14) == 0x14, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk18) == 0x18, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk20) == 0x20, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk24) == 0x24, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk28) == 0x28, "Struct_1411c57d0 layout");
static_assert(offsetof(Struct_1411c57d0, unk2C) == 0x2C, "Struct_1411c57d0 layout");
