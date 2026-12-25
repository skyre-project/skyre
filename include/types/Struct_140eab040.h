// Struct_140eab040 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140eab040 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x10];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x18];
    uint64_t unk40;                           // 40  std::uint64_t
    void* unk48;                              // 48
    uint64_t unk50;                           // 50  std::uint64_t
    uint64_t unk58;                           // 58  std::uint64_t
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    unsigned char _pad_70[0x8];
    void* unk78;                              // 78
    unsigned char _pad_80[0x30];
    int16_t unkB0;                            // B0  std::int16_t
    int16_t unkB2;                            // B2  std::int16_t
    int16_t unkB4;                            // B4  std::int16_t
    int16_t unkB6;                            // B6  std::int16_t
    uint32_t unkB8;                           // B8  std::uint32_t
    uint32_t unkBC;                           // BC  std::uint32_t
    uint32_t unkC0;                           // C0  std::uint32_t
    uint32_t unkC4;                           // C4  std::uint32_t
};

static_assert(sizeof(Struct_140eab040) == 0xC8, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk00) == 0x00, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk08) == 0x08, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk20) == 0x20, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk40) == 0x40, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk48) == 0x48, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk50) == 0x50, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk58) == 0x58, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk60) == 0x60, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk68) == 0x68, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unk78) == 0x78, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkB0) == 0xB0, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkB2) == 0xB2, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkB4) == 0xB4, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkB6) == 0xB6, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkB8) == 0xB8, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkBC) == 0xBC, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkC0) == 0xC0, "Struct_140eab040 layout");
static_assert(offsetof(Struct_140eab040, unkC4) == 0xC4, "Struct_140eab040 layout");
