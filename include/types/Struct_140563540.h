// Struct_140563540 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 12 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 12 functions, 16 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140563540 {
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* unk28;                              // 28
    void* unk30;                              // 30
};

static_assert(sizeof(Struct_140563540) == 0x38, "Struct_140563540 layout");
static_assert(offsetof(Struct_140563540, unk0C) == 0x0C, "Struct_140563540 layout");
static_assert(offsetof(Struct_140563540, unk10) == 0x10, "Struct_140563540 layout");
static_assert(offsetof(Struct_140563540, unk18) == 0x18, "Struct_140563540 layout");
static_assert(offsetof(Struct_140563540, unk28) == 0x28, "Struct_140563540 layout");
static_assert(offsetof(Struct_140563540, unk30) == 0x30, "Struct_140563540 layout");
