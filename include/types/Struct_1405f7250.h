// Struct_1405f7250 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405f7250 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    int64_t unk08;                            // 08  std::int64_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0x8];
    int32_t unk1C;                            // 1C  std::int32_t
    int64_t unk20;                            // 20  std::int64_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    int64_t unk38;                            // 38  std::int64_t
    int64_t unk40;                            // 40  std::int64_t
    Struct_1405f7250* next;                   // 48  // src: GUESS (confidence: medium) (followed to the list tail where the new node is linked)
};

static_assert(sizeof(Struct_1405f7250) == 0x50, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk00) == 0x00, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk08) == 0x08, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk10) == 0x10, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk1C) == 0x1C, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk20) == 0x20, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk28) == 0x28, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk30) == 0x30, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk38) == 0x38, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, unk40) == 0x40, "Struct_1405f7250 layout");
static_assert(offsetof(Struct_1405f7250, next) == 0x48, "Struct_1405f7250 layout");
