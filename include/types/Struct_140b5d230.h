// Struct_140b5d230 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140b5d230 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint64_t unk40;                           // 40  std::uint64_t
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    uint8_t unk50[8];                         // 50  std::uint8_t [0x8]
    uint64_t unk58;                           // 58  std::uint64_t
    char unk60;                               // 60
    unsigned char _pad_61[0x7];
};

static_assert(sizeof(Struct_140b5d230) == 0x68, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk00) == 0x00, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk08) == 0x08, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk10) == 0x10, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk18) == 0x18, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk1C) == 0x1C, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk20) == 0x20, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk28) == 0x28, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk2C) == 0x2C, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk30) == 0x30, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk38) == 0x38, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk3C) == 0x3C, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk40) == 0x40, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk48) == 0x48, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk4C) == 0x4C, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk50) == 0x50, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk58) == 0x58, "Struct_140b5d230 layout");
static_assert(offsetof(Struct_140b5d230, unk60) == 0x60, "Struct_140b5d230 layout");
