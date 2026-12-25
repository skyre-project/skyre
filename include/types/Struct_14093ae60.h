// Struct_14093ae60 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14093ae60 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    uint16_t unk0A;                           // 0A  std::uint16_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    uint64_t unk48;                           // 48  std::uint64_t
    uint64_t unk50;                           // 50  std::uint64_t
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
};

static_assert(sizeof(Struct_14093ae60) == 0x60, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk00) == 0x00, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk08) == 0x08, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk0A) == 0x0A, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk10) == 0x10, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk18) == 0x18, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk20) == 0x20, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk28) == 0x28, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk38) == 0x38, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk40) == 0x40, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk48) == 0x48, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk50) == 0x50, "Struct_14093ae60 layout");
static_assert(offsetof(Struct_14093ae60, unk58) == 0x58, "Struct_14093ae60 layout");
