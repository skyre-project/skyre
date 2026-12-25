// Struct_1411b6600 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 8 functions, 12 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct MovementMessageActivateDoor;

struct Struct_1411b6600 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    uint16_t unk28;                           // 28  std::uint16_t
    uint8_t unk2A;                            // 2A  std::uint8_t
    uint8_t unk2B;                            // 2B  std::uint8_t
    unsigned char _pad_2C[0x4];
    MovementMessageActivateDoor* unk30;       // 30  (retail code: MovementMessageActivateDoor)
    uint32_t unk38;                           // 38  std::uint32_t
    uint32_t unk3C;                           // 3C  std::uint32_t
    uint32_t unk40;                           // 40  std::uint32_t
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(Struct_1411b6600) == 0x48, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk00) == 0x00, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk04) == 0x04, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk08) == 0x08, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk10) == 0x10, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk18) == 0x18, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk20) == 0x20, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk28) == 0x28, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk2A) == 0x2A, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk2B) == 0x2B, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk30) == 0x30, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk38) == 0x38, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk3C) == 0x3C, "Struct_1411b6600 layout");
static_assert(offsetof(Struct_1411b6600, unk40) == 0x40, "Struct_1411b6600 layout");
