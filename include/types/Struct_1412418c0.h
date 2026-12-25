// Struct_1412418c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1412418c0 {
    void* unk00;                              // 00
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0xE];
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1412418c0) == 0x28, "Struct_1412418c0 layout");
static_assert(offsetof(Struct_1412418c0, unk00) == 0x00, "Struct_1412418c0 layout");
static_assert(offsetof(Struct_1412418c0, unk08) == 0x08, "Struct_1412418c0 layout");
static_assert(offsetof(Struct_1412418c0, unk18) == 0x18, "Struct_1412418c0 layout");
static_assert(offsetof(Struct_1412418c0, unk1C) == 0x1C, "Struct_1412418c0 layout");
static_assert(offsetof(Struct_1412418c0, unk20) == 0x20, "Struct_1412418c0 layout");
