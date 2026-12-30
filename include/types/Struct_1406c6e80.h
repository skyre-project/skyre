// Struct_1406c6e80 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 7 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1406c6e80 {
    unsigned char _pad_0[0x5];
    char unk05;                               // 05
    uint8_t unk06[1];                         // 06  std::uint8_t [0x1]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    char unk07;                               // 07
    int16_t unk08;                            // 08  std::int16_t
    char unk0A;                               // 0A
    unsigned char _pad_B[0x1];
    int32_t unk0C;                            // 0C  std::int32_t
    int32_t unk10;                            // 10  std::int32_t
    int32_t unk14;                            // 14  std::int32_t
    int32_t unk18;                            // 18  std::int32_t
    float unk1C;                              // 1C
    uint8_t unk20[48];                        // 20  std::uint8_t [0x30]
    unsigned char _pad_50[0x1C];
    char unk6C;                               // 6C
    char unk6D;                               // 6D
    unsigned char _pad_6E[0x2A];
    void* combatController;                   // 98  // src: GUESS (confidence: medium) (asked whether it is fleeing, holds the target handle)
    uint8_t unkA0;                            // A0  std::uint8_t
    unsigned char _pad_A1[0x7];
};

static_assert(sizeof(Struct_1406c6e80) == 0xA8, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk05) == 0x05, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk06) == 0x06, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk07) == 0x07, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk08) == 0x08, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk0A) == 0x0A, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk0C) == 0x0C, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk10) == 0x10, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk14) == 0x14, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk18) == 0x18, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk1C) == 0x1C, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk20) == 0x20, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk6C) == 0x6C, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unk6D) == 0x6D, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, combatController) == 0x98, "Struct_1406c6e80 layout");
static_assert(offsetof(Struct_1406c6e80, unkA0) == 0xA0, "Struct_1406c6e80 layout");
