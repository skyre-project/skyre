// Struct_1414d93b0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414d93b0 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    uint8_t unk10;                            // 10  std::uint8_t
    uint8_t unk11;                            // 11  std::uint8_t
    unsigned char _pad_12[0x2];
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint8_t unk20[8];                         // 20  std::uint8_t [0x8]
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x8];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint8_t unk40[8];                         // 40  std::uint8_t [0x8]
    uint64_t unk48;                           // 48  std::uint64_t
    unsigned char _pad_50[0x8];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint8_t unk60[8];                         // 60  std::uint8_t [0x8]
    uint64_t unk68;                           // 68  std::uint64_t
    unsigned char _pad_70[0x8];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
    uint8_t unk80[8];                         // 80  std::uint8_t [0x8]
    uint64_t unk88;                           // 88  std::uint64_t
    unsigned char _pad_90[0x8];
    uint32_t unk98;                           // 98  std::uint32_t
    unsigned char _pad_9C[0x4];
    uint64_t unkA0;                           // A0  std::uint64_t
    uint32_t unkA8;                           // A8  std::uint32_t
    uint32_t unkAC;                           // AC  std::uint32_t
    unsigned char _pad_B0[0x8];
    uint64_t unkB8;                           // B8  std::uint64_t
    uint64_t unkC0;                           // C0  std::uint64_t
    uint64_t unkC8;                           // C8  std::uint64_t
    uint64_t unkD0;                           // D0  std::uint64_t
    uint64_t unkD8;                           // D8  std::uint64_t
    uint64_t unkE0;                           // E0  std::uint64_t
};

static_assert(sizeof(Struct_1414d93b0) == 0xE8, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk08) == 0x08, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk10) == 0x10, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk11) == 0x11, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk14) == 0x14, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk18) == 0x18, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk20) == 0x20, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk28) == 0x28, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk38) == 0x38, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk40) == 0x40, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk48) == 0x48, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk58) == 0x58, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk60) == 0x60, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk68) == 0x68, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk78) == 0x78, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk80) == 0x80, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk88) == 0x88, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unk98) == 0x98, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkA0) == 0xA0, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkA8) == 0xA8, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkAC) == 0xAC, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkB8) == 0xB8, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkC0) == 0xC0, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkC8) == 0xC8, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkD0) == 0xD0, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkD8) == 0xD8, "Struct_1414d93b0 layout");
static_assert(offsetof(Struct_1414d93b0, unkE0) == 0xE0, "Struct_1414d93b0 layout");
