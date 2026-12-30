// Struct_1411b2050 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b2050 {
    uint32_t unk00;                           // 00  std::uint32_t
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t currentTileIndex;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (index of the video tile copied next, reset after all tiles)
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    uint32_t unk34;                           // 34  std::uint32_t
    void* unk38;                              // 38
    unsigned char _pad_40[0x18];
    int64_t unk58;                            // 58  std::int64_t
    int64_t unk60;                            // 60  std::int64_t
    unsigned char _pad_68[0x8];
    int64_t unk70;                            // 70  std::int64_t
};

static_assert(sizeof(Struct_1411b2050) == 0x78, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk00) == 0x00, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk04) == 0x04, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk08) == 0x08, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, currentTileIndex) == 0x0C, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk10) == 0x10, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk14) == 0x14, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk18) == 0x18, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk1C) == 0x1C, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk20) == 0x20, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk24) == 0x24, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk28) == 0x28, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk2C) == 0x2C, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk30) == 0x30, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk34) == 0x34, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk38) == 0x38, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk58) == 0x58, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk60) == 0x60, "Struct_1411b2050 layout");
static_assert(offsetof(Struct_1411b2050, unk70) == 0x70, "Struct_1411b2050 layout");
