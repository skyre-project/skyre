// Struct_14106fbe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14106fbe0 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint32_t unk10;                           // 10  std::uint32_t
    int32_t unk14;                            // 14  std::int32_t
    void* unk18;                              // 18
    uint32_t unk20;                           // 20  std::uint32_t
    int32_t unk24;                            // 24  std::int32_t
    void* unk28;                              // 28
    uint32_t unk30;                           // 30  std::uint32_t
    int32_t unk34;                            // 34  std::int32_t
    uint16_t unk38;                           // 38  std::uint16_t
    unsigned char _pad_3A[0x6];
    void* unk40;                              // 40
    int32_t unk48;                            // 48  std::int32_t
    int32_t unk4C;                            // 4C  std::int32_t
};

static_assert(sizeof(Struct_14106fbe0) == 0x50, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk00) == 0x00, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk08) == 0x08, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk10) == 0x10, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk14) == 0x14, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk18) == 0x18, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk20) == 0x20, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk24) == 0x24, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk28) == 0x28, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk30) == 0x30, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk34) == 0x34, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk38) == 0x38, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk40) == 0x40, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk48) == 0x48, "Struct_14106fbe0 layout");
static_assert(offsetof(Struct_14106fbe0, unk4C) == 0x4C, "Struct_14106fbe0 layout");
