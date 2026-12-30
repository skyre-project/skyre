// Struct_140267920 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140267920 {
    uint8_t unk00;                            // 00  std::uint8_t
    unsigned char _pad_1[0x7];
    uint64_t unk08;                           // 08  std::uint64_t
    uint8_t unk10;                            // 10  std::uint8_t
    unsigned char _pad_11[0x7];
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t teleportDoorCell;                // 28  std::uint64_t  // src: GUESS (confidence: medium) (cell behind the door, its owner is checked)
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                           // 40  std::uint64_t
};

static_assert(sizeof(Struct_140267920) == 0x48, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk00) == 0x00, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk08) == 0x08, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk10) == 0x10, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk18) == 0x18, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk20) == 0x20, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, teleportDoorCell) == 0x28, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk30) == 0x30, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk38) == 0x38, "Struct_140267920 layout");
static_assert(offsetof(Struct_140267920, unk40) == 0x40, "Struct_140267920 layout");
