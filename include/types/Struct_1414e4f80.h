// Struct_1414e4f80 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1414e4f80 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[8];                         // 08  std::uint8_t [0x8]
    uint8_t unk10[8];                         // 10  std::uint8_t [0x8]
    uint64_t unk18;                           // 18  std::uint64_t
    uint8_t unk20[16];                        // 20  std::uint8_t [0x10]
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x3];
    uint16_t unk34;                           // 34  std::uint16_t
    unsigned char _pad_36[0x2];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                           // 40  std::uint64_t
    uint8_t unk48[16];                        // 48  std::uint8_t [0x10]
    uint8_t unk58[8];                         // 58  std::uint8_t [0x8]
    uint64_t unk60;                           // 60  std::uint64_t
    uint64_t unk68;                           // 68  std::uint64_t
    uint32_t unk70;                           // 70  std::uint32_t
    unsigned char _pad_74[0x4];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(Struct_1414e4f80) == 0x80, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk08) == 0x08, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk10) == 0x10, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk18) == 0x18, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk20) == 0x20, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk30) == 0x30, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk34) == 0x34, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk38) == 0x38, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk40) == 0x40, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk48) == 0x48, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk58) == 0x58, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk60) == 0x60, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk68) == 0x68, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk70) == 0x70, "Struct_1414e4f80 layout");
static_assert(offsetof(Struct_1414e4f80, unk78) == 0x78, "Struct_1414e4f80 layout");
