// name: MagicTargetData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1405d30d0
// MagicTargetData -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_1405d30d0;

struct MagicTargetData {
    void* unk00;                              // 00
    void* magicItem;                          // 08  // src: GUESS (confidence: high) (cast to MagicItem and asked IgnoresResistance and GetNoAbsorb)
    Struct_1405d30d0* effect;                 // 10  (retail code: Struct_1405d30d0)  // src: GUESS (confidence: high) (passed to CheckAbsorb as the Effect being added)
    void* unk18;                              // 18
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint8_t unk30[12];                        // 30  std::uint8_t [0xC]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    float unk3C;                              // 3C
    float unk40;                              // 40
    uint32_t flags;                           // 44  std::uint32_t  // src: GUESS (confidence: medium) +0x44 (old: unk44)
    unsigned char _pad_48[0x1];
    uint8_t unk49;                            // 49  std::uint8_t
    unsigned char _pad_4A[0x6];
};

static_assert(sizeof(MagicTargetData) == 0x50, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, unk00) == 0x00, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, magicItem) == 0x08, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, effect) == 0x10, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, unk18) == 0x18, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, unk20) == 0x20, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, unk30) == 0x30, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, unk3C) == 0x3C, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, unk40) == 0x40, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, flags) == 0x44, "MagicTargetData layout");
static_assert(offsetof(MagicTargetData, unk49) == 0x49, "MagicTargetData layout");
