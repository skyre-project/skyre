// Struct_1402bc240 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 11 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 11 functions, 14 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402bc240 {
    int32_t unk00;                            // 00  std::int32_t
    int32_t unk04;                            // 04  std::int32_t
    unsigned char _pad_8[0x8];
    float unk10;                              // 10
    unsigned char _pad_14[0x4];
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    float unk24;                              // 24
    uint8_t unk28[28];                        // 28  std::uint8_t [0x1C]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk44;                              // 44
    uint32_t unk48;                           // 48  std::uint32_t
    unsigned char _pad_4C[0x4];
    float unk50;                              // 50
    float unk54;                              // 54
    uint8_t templateInheritFlags;             // 58  std::uint8_t  // src: GUESS (confidence: medium) (bits telling which lighting values come from the lighting template)
    unsigned char _pad_59[0x3];
    uint32_t unk5C;                           // 5C  std::uint32_t
};

static_assert(sizeof(Struct_1402bc240) == 0x60, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk00) == 0x00, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk04) == 0x04, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk10) == 0x10, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk18) == 0x18, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk1C) == 0x1C, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk20) == 0x20, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk24) == 0x24, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk28) == 0x28, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk44) == 0x44, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk48) == 0x48, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk50) == 0x50, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk54) == 0x54, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, templateInheritFlags) == 0x58, "Struct_1402bc240 layout");
static_assert(offsetof(Struct_1402bc240, unk5C) == 0x5C, "Struct_1402bc240 layout");
