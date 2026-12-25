// Struct_1407bacf0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407bacf0 {
    unsigned char _pad_0[0x10];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x14];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x30];
    float unk5C;                              // 5C
    void* unk60;                              // 60
    unsigned char _pad_68[0x80];
    uint32_t unkE8;                           // E8  std::uint32_t
    unsigned char _pad_EC[0x4];
};

static_assert(sizeof(Struct_1407bacf0) == 0xF0, "Struct_1407bacf0 layout");
static_assert(offsetof(Struct_1407bacf0, unk10) == 0x10, "Struct_1407bacf0 layout");
static_assert(offsetof(Struct_1407bacf0, unk28) == 0x28, "Struct_1407bacf0 layout");
static_assert(offsetof(Struct_1407bacf0, unk5C) == 0x5C, "Struct_1407bacf0 layout");
static_assert(offsetof(Struct_1407bacf0, unk60) == 0x60, "Struct_1407bacf0 layout");
static_assert(offsetof(Struct_1407bacf0, unkE8) == 0xE8, "Struct_1407bacf0 layout");
