// Struct_1414e72d0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414e72d0 {
    unsigned char _pad_0[0x18];
    void* unk18;                              // 18
    unsigned char _pad_20[0x10];
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    uint64_t unk38;                           // 38  std::uint64_t
    unsigned char _pad_40[0x38];
    void* unk78;                              // 78
    unsigned char _pad_80[0x38];
    int32_t unkB8;                            // B8  std::int32_t
    unsigned char _pad_BC[0x4];
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_1414e72d0) == 0xC8, "Struct_1414e72d0 layout");
static_assert(offsetof(Struct_1414e72d0, unk18) == 0x18, "Struct_1414e72d0 layout");
static_assert(offsetof(Struct_1414e72d0, unk30) == 0x30, "Struct_1414e72d0 layout");
static_assert(offsetof(Struct_1414e72d0, unk34) == 0x34, "Struct_1414e72d0 layout");
static_assert(offsetof(Struct_1414e72d0, unk38) == 0x38, "Struct_1414e72d0 layout");
static_assert(offsetof(Struct_1414e72d0, unk78) == 0x78, "Struct_1414e72d0 layout");
static_assert(offsetof(Struct_1414e72d0, unkB8) == 0xB8, "Struct_1414e72d0 layout");
static_assert(offsetof(Struct_1414e72d0, unkC0) == 0xC0, "Struct_1414e72d0 layout");
