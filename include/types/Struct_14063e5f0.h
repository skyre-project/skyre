// Struct_14063e5f0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14063e5f0 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint8_t unk38[8];                         // 38  std::uint8_t [0x8]
    uint8_t unk40[4];                         // 40  std::uint8_t [0x4]
    uint32_t unk44;                           // 44  std::uint32_t
    unsigned char _pad_48[0x4];
    uint32_t unk4C;                           // 4C  std::uint32_t
    unsigned char _pad_50[0x10];
    uint64_t unk60;                           // 60  std::uint64_t
    uint8_t unk68[8];                         // 68  std::uint8_t [0x8]
    uint8_t unk70[4];                         // 70  std::uint8_t [0x4]
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x4];
    uint32_t unk7C;                           // 7C  std::uint32_t
    unsigned char _pad_80[0x10];
    uint64_t unk90;                           // 90  std::uint64_t
    uint8_t unk98[8];                         // 98  std::uint8_t [0x8]
    uint8_t unkA0[4];                         // A0  std::uint8_t [0x4]
    uint32_t unkA4;                           // A4  std::uint32_t
    unsigned char _pad_A8[0x4];
    uint32_t unkAC;                           // AC  std::uint32_t
    unsigned char _pad_B0[0x10];
    uint64_t unkC0;                           // C0  std::uint64_t
};

static_assert(sizeof(Struct_14063e5f0) == 0xC8, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk08) == 0x08, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk18) == 0x18, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk20) == 0x20, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk30) == 0x30, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk38) == 0x38, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk40) == 0x40, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk44) == 0x44, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk4C) == 0x4C, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk60) == 0x60, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk68) == 0x68, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk70) == 0x70, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk74) == 0x74, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk7C) == 0x7C, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk90) == 0x90, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unk98) == 0x98, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unkA0) == 0xA0, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unkA4) == 0xA4, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unkAC) == 0xAC, "Struct_14063e5f0 layout");
static_assert(offsetof(Struct_14063e5f0, unkC0) == 0xC0, "Struct_14063e5f0 layout");
