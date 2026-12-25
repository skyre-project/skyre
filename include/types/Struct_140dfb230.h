// Struct_140dfb230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140dfb230 {
    int32_t unk00;                            // 00  std::int32_t
    unsigned char _pad_4[0x4];
    int64_t unk08;                            // 08  std::int64_t
    int32_t unk10;                            // 10  std::int32_t
    unsigned char _pad_14[0xC];
    int32_t unk20;                            // 20  std::int32_t
    int32_t unk24;                            // 24  std::int32_t
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    int64_t unk38;                            // 38  std::int64_t
};

static_assert(sizeof(Struct_140dfb230) == 0x40, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk00) == 0x00, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk08) == 0x08, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk10) == 0x10, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk20) == 0x20, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk24) == 0x24, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk28) == 0x28, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk30) == 0x30, "Struct_140dfb230 layout");
static_assert(offsetof(Struct_140dfb230, unk38) == 0x38, "Struct_140dfb230 layout");
