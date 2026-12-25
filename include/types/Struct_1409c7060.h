// Struct_1409c7060 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409c7060 {
    unsigned char _pad_0[0x1C];
    uint8_t unk1C[20];                        // 1C  std::uint8_t [0x14]
    uint8_t unk30[4];                         // 30  std::uint8_t [0x4]
    uint32_t unk34;                           // 34  std::uint32_t
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    unsigned char _pad_40[0x10];
    uint64_t unk50;                           // 50  std::uint64_t
    uint32_t unk58;                           // 58  std::uint32_t
    uint32_t unk5C;                           // 5C  std::uint32_t
    unsigned char _pad_60[0x8];
    uint8_t unk68[4];                         // 68  std::uint8_t [0x4]
    uint32_t unk6C;                           // 6C  std::uint32_t
    uint32_t unk70;                           // 70  std::uint32_t
    uint32_t unk74;                           // 74  std::uint32_t
    unsigned char _pad_78[0x10];
    uint64_t unk88;                           // 88  std::uint64_t
    uint32_t unk90;                           // 90  std::uint32_t
    uint32_t unk94;                           // 94  std::uint32_t
    unsigned char _pad_98[0x8];
    uint8_t unkA0[4];                         // A0  std::uint8_t [0x4]
    uint32_t unkA4;                           // A4  std::uint32_t
    uint32_t unkA8;                           // A8  std::uint32_t
    uint32_t unkAC;                           // AC  std::uint32_t
    unsigned char _pad_B0[0x10];
    uint64_t unkC0;                           // C0  std::uint64_t
};

static_assert(sizeof(Struct_1409c7060) == 0xC8, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk1C) == 0x1C, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk30) == 0x30, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk34) == 0x34, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk38) == 0x38, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk3C) == 0x3C, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk50) == 0x50, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk58) == 0x58, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk5C) == 0x5C, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk68) == 0x68, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk6C) == 0x6C, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk70) == 0x70, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk74) == 0x74, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk88) == 0x88, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk90) == 0x90, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unk94) == 0x94, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unkA0) == 0xA0, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unkA4) == 0xA4, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unkA8) == 0xA8, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unkAC) == 0xAC, "Struct_1409c7060 layout");
static_assert(offsetof(Struct_1409c7060, unkC0) == 0xC0, "Struct_1409c7060 layout");
