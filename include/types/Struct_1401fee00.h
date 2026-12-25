// Struct_1401fee00 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSShaderAccumulator;
struct NiCamera;

struct Struct_1401fee00 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint8_t unk14;                            // 14  std::uint8_t
    unsigned char _pad_15[0x3];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
    void* unk48;                              // 48
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t unk58;                           // 58  std::uint32_t
    unsigned char _pad_5C[0x4];
    uint8_t unk60[16];                        // 60  std::uint8_t [0x10]
    uint8_t unk70[8];                         // 70  std::uint8_t [0x8]
    NiCamera* unk78;                          // 78  (retail code: NiCamera)
    BSShaderAccumulator* unk80;               // 80  (retail code: BSShaderAccumulator)
    uint32_t unk88;                           // 88  std::uint32_t
    unsigned char _pad_8C[0x4];
};

static_assert(sizeof(Struct_1401fee00) == 0x90, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk04) == 0x04, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk08) == 0x08, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk0C) == 0x0C, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk10) == 0x10, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk14) == 0x14, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk18) == 0x18, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk28) == 0x28, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk30) == 0x30, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk40) == 0x40, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk48) == 0x48, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk50) == 0x50, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk58) == 0x58, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk60) == 0x60, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk70) == 0x70, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk78) == 0x78, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk80) == 0x80, "Struct_1401fee00 layout");
static_assert(offsetof(Struct_1401fee00, unk88) == 0x88, "Struct_1401fee00 layout");
