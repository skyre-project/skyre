// name: ProceduralLightningState  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_140ffc740
// ProceduralLightningState -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ProceduralLightningState {
    void* unk00;                              // 00
    unsigned char _pad_8[0x8];
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x2];
    uint32_t unk14;                           // 14  std::uint32_t
    uint32_t unk18;                           // 18  std::uint32_t
    uint32_t unk1C;                           // 1C  std::uint32_t
    uint32_t unk20;                           // 20  std::uint32_t
    uint32_t unk24;                           // 24  std::uint32_t
    uint32_t unk28;                           // 28  std::uint32_t
    uint32_t unk2C;                           // 2C  std::uint32_t
    unsigned char _pad_30[0x8];
    int64_t unk38;                            // 38  std::int64_t
    void* unk40;                              // 40
    unsigned char _pad_48[0x108];
    uint32_t unk150;                          // 150  std::uint32_t
    uint16_t unk154;                          // 154  std::uint16_t
    unsigned char _pad_156[0x2];
    uint8_t unk158[16];                       // 158  std::uint8_t [0x10]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    double unk168;                            // 168
    uint32_t unk170;                          // 170  std::uint32_t
    unsigned char _pad_174[0x4];
};

static_assert(sizeof(ProceduralLightningState) == 0x178, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk00) == 0x00, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk10) == 0x10, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk14) == 0x14, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk18) == 0x18, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk1C) == 0x1C, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk20) == 0x20, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk24) == 0x24, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk28) == 0x28, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk2C) == 0x2C, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk38) == 0x38, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk40) == 0x40, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk150) == 0x150, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk154) == 0x154, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk158) == 0x158, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk168) == 0x168, "ProceduralLightningState layout");
static_assert(offsetof(ProceduralLightningState, unk170) == 0x170, "ProceduralLightningState layout");
