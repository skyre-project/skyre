// Struct_140855c70 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140855c70 {
    float unk00;                              // 00
    uint8_t unk04;                            // 04  std::uint8_t
    unsigned char _pad_5[0x23];
    float unk28;                              // 28
    unsigned char _pad_2C[0x8];
    float unk34;                              // 34
    float unk38;                              // 38
    unsigned char _pad_3C[0x10];
    float unk4C;                              // 4C
    uint64_t unk50;                           // 50  std::uint64_t
    unsigned char _pad_58[0x8];
    uint32_t unk60;                           // 60  std::uint32_t
    unsigned char _pad_64[0x4];
    float lastThreatListChangeTime;           // 68  // src: GUESS (confidence: medium) (set to the AI timer when the anticipated threats differ)
    unsigned char _pad_6C[0x8];
    float unk74;                              // 74  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float unk78;                              // 78
    unsigned char _pad_7C[0x1C];
    void* combatController;                   // 98  // src: GUESS (confidence: medium) (read as the combat controller that owns this state)
    unsigned char _pad_A0[0x4];
    float lastStrengthUpdateTime;             // A4  // src: GUESS (confidence: medium) (AI timer at the last combat strength update)
    float combatStrengthUpdateTime;           // A8  // src: EXE +0xA8 (old: unkA8)
    float lastThreatRatioUpdateTime;          // AC  // src: GUESS (confidence: medium) (AI timer at the last threat ratio update)
    float combatThreatRatioUpdateTime;        // B0  // src: EXE +0xB0 (old: unkB0)
    float unkB4;                              // B4
    float combatThreatUpdateTimeMax;          // B8  // src: EXE +0xB8 (old: unkB8)
    unsigned char _pad_BC[0x4];
};

static_assert(sizeof(Struct_140855c70) == 0xC0, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk00) == 0x00, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk04) == 0x04, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk28) == 0x28, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk34) == 0x34, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk38) == 0x38, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk4C) == 0x4C, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk50) == 0x50, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk60) == 0x60, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, lastThreatListChangeTime) == 0x68, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk74) == 0x74, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unk78) == 0x78, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, combatController) == 0x98, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, lastStrengthUpdateTime) == 0xA4, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, combatStrengthUpdateTime) == 0xA8, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, lastThreatRatioUpdateTime) == 0xAC, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, combatThreatRatioUpdateTime) == 0xB0, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, unkB4) == 0xB4, "Struct_140855c70 layout");
static_assert(offsetof(Struct_140855c70, combatThreatUpdateTimeMax) == 0xB8, "Struct_140855c70 layout");
