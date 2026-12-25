// Struct_14087cbe0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14087cbe0 {
    void* unk00;                              // 00
    unsigned char _pad_8[0x4];
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x118];
    uint8_t unk128;                           // 128  std::uint8_t
    unsigned char _pad_129[0x7];
};

static_assert(sizeof(Struct_14087cbe0) == 0x130, "Struct_14087cbe0 layout");
static_assert(offsetof(Struct_14087cbe0, unk00) == 0x00, "Struct_14087cbe0 layout");
static_assert(offsetof(Struct_14087cbe0, unk0C) == 0x0C, "Struct_14087cbe0 layout");
static_assert(offsetof(Struct_14087cbe0, unk128) == 0x128, "Struct_14087cbe0 layout");
