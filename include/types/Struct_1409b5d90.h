// Struct_1409b5d90 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409b5d90 {
    uint32_t unk00;                           // 00  std::uint32_t
    unsigned char _pad_4[0x4];
    void* unk08;                              // 08
    void* unk10;                              // 10
    unsigned char _pad_18[0x8];
    uint8_t unk20[4];                         // 20  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk24[8];                         // 24  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk2C;                           // 2C  std::uint32_t
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0x8];
    uint8_t unk50[4];                         // 50  std::uint8_t [0x4]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint8_t unk54[8];                         // 54  std::uint8_t [0x8]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint32_t unk5C;                           // 5C  std::uint32_t
    void* unk60;                              // 60
    unsigned char _pad_68[0x8];
    uint64_t unk70;                           // 70  std::uint64_t
};

static_assert(sizeof(Struct_1409b5d90) == 0x78, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk00) == 0x00, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk08) == 0x08, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk10) == 0x10, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk20) == 0x20, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk24) == 0x24, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk2C) == 0x2C, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk30) == 0x30, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk40) == 0x40, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk50) == 0x50, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk54) == 0x54, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk5C) == 0x5C, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk60) == 0x60, "Struct_1409b5d90 layout");
static_assert(offsetof(Struct_1409b5d90, unk70) == 0x70, "Struct_1409b5d90 layout");
