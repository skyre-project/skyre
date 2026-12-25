// Struct_1415eeeb0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1415eeeb0 {
    void* unk00;                              // 00
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
    void* unk30;                              // 30
    void* unk38;                              // 38
    void* unk40;                              // 40
    uint64_t unk48;                           // 48  std::uint64_t
    void* unk50;                              // 50
    uint64_t unk58;                           // 58  std::uint64_t
    void* unk60;                              // 60
    void* unk68;                              // 68
    unsigned char _pad_70[0x8];
    void* unk78;                              // 78
    unsigned char _pad_80[0x8];
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
    void* unk90;                              // 90
    void* unk98;                              // 98
    uint64_t unkA0;                           // A0  std::uint64_t
    unsigned char _pad_A8[0x28];
    uint64_t unkD0;                           // D0  std::uint64_t
    unsigned char _pad_D8[0x8];
    uint32_t unkE0;                           // E0  std::uint32_t
    unsigned char _pad_E4[0x4];
};

static_assert(sizeof(Struct_1415eeeb0) == 0xE8, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk00) == 0x00, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk08) == 0x08, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk10) == 0x10, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk18) == 0x18, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk20) == 0x20, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk28) == 0x28, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk30) == 0x30, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk38) == 0x38, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk40) == 0x40, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk48) == 0x48, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk50) == 0x50, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk58) == 0x58, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk60) == 0x60, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk68) == 0x68, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk78) == 0x78, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk88) == 0x88, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk90) == 0x90, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unk98) == 0x98, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unkA0) == 0xA0, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unkD0) == 0xD0, "Struct_1415eeeb0 layout");
static_assert(offsetof(Struct_1415eeeb0, unkE0) == 0xE0, "Struct_1415eeeb0 layout");
