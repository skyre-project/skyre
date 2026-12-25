// Struct_14068a450 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14068a450 {
    unsigned char _pad_0[0x10];
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    int8_t unk20;                             // 20  std::int8_t
    unsigned char _pad_21[0x7];
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(Struct_14068a450) == 0x30, "Struct_14068a450 layout");
static_assert(offsetof(Struct_14068a450, unk10) == 0x10, "Struct_14068a450 layout");
static_assert(offsetof(Struct_14068a450, unk20) == 0x20, "Struct_14068a450 layout");
static_assert(offsetof(Struct_14068a450, unk28) == 0x28, "Struct_14068a450 layout");
