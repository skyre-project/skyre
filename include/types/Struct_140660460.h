// Struct_140660460 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140660460 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint64_t unk30;                           // 30  std::uint64_t
    unsigned char _pad_38[0x8];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    uint8_t unk48[8];                         // 48  std::uint8_t [0x8]
    uint8_t unk50;                            // 50  std::uint8_t
    unsigned char _pad_51[0x7];
};

static_assert(sizeof(Struct_140660460) == 0x58, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk00) == 0x00, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk08) == 0x08, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk10) == 0x10, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk18) == 0x18, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk28) == 0x28, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk30) == 0x30, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk40) == 0x40, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk48) == 0x48, "Struct_140660460 layout");
static_assert(offsetof(Struct_140660460, unk50) == 0x50, "Struct_140660460 layout");
