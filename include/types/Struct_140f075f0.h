// Struct_140f075f0 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140f075f0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint16_t unk38;                           // 38  std::uint16_t
    uint16_t unk3A;                           // 3A  std::uint16_t
    uint16_t unk3C;                           // 3C  std::uint16_t
    uint16_t unk3E;                           // 3E  std::uint16_t
    uint16_t unk40;                           // 40  std::uint16_t
    uint8_t unk42[1];                         // 42  std::uint8_t [0x1]
    uint8_t unk43[5];                         // 43  std::uint8_t [0x5]
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_140f075f0) == 0x50, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk00) == 0x00, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk08) == 0x08, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk10) == 0x10, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk18) == 0x18, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk20) == 0x20, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk28) == 0x28, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk30) == 0x30, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk38) == 0x38, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk3A) == 0x3A, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk3C) == 0x3C, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk3E) == 0x3E, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk40) == 0x40, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk42) == 0x42, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk43) == 0x43, "Struct_140f075f0 layout");
static_assert(offsetof(Struct_140f075f0, unk48) == 0x48, "Struct_140f075f0 layout");
