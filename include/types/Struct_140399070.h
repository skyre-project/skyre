// Struct_140399070 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 7 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 7 functions, 36 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESTopic;

struct Struct_140399070 {
    int32_t unk00;                            // 00  std::int32_t
    uint32_t unk04;                           // 04  std::uint32_t
    TESTopic* unk08;                          // 08  (retail code: TESTopic)
    uint32_t unk10;                           // 10  std::uint32_t
    uint8_t unk14[4];                         // 14  std::uint8_t [0x4]
    uint32_t unk18;                           // 18  std::uint32_t
    uint8_t unk1C[4];                         // 1C  std::uint8_t [0x4]
    void* unk20;                              // 20
    uint32_t unk28;                           // 28  std::uint32_t
    uint8_t unk2C[4];                         // 2C  std::uint8_t [0x4]
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
    uint8_t unk38[2];                         // 38  std::uint8_t [0x2]
    uint8_t unk3A[14];                        // 3A  std::uint8_t [0xE]
    uint8_t unk48[8];                         // 48  std::uint8_t [0x8]
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
};

static_assert(sizeof(Struct_140399070) == 0x68, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk00) == 0x00, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk04) == 0x04, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk08) == 0x08, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk10) == 0x10, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk14) == 0x14, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk18) == 0x18, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk1C) == 0x1C, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk20) == 0x20, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk28) == 0x28, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk2C) == 0x2C, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk30) == 0x30, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk38) == 0x38, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk3A) == 0x3A, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk48) == 0x48, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk50) == 0x50, "Struct_140399070 layout");
static_assert(offsetof(Struct_140399070, unk60) == 0x60, "Struct_140399070 layout");
