// name: BSScaleformTextFieldData  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_141181c50
// BSScaleformTextFieldData -- a plain struct, found by its use: the same objects reach
// variables of 8 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 8 functions, 10 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_141183570;

struct BSScaleformTextFieldData {
    unsigned char _pad_0[0x10];
    Struct_141183570* owner;                  // 10  // src: GUESS (confidence: medium) +0x10 (old: unk10)
    unsigned char _pad_18[0x180];
    uint8_t unk198;                           // 198  std::uint8_t
    uint8_t unk199;                           // 199  std::uint8_t
    uint8_t unk19A;                           // 19A  std::uint8_t
    uint8_t unk19B;                           // 19B  std::uint8_t
    uint8_t unk19C;                           // 19C  std::uint8_t
    uint8_t unk19D;                           // 19D  std::uint8_t
    uint8_t unk19E;                           // 19E  std::uint8_t
    uint8_t unk19F;                           // 19F  std::uint8_t
    uint8_t unk1A0;                           // 1A0  std::uint8_t
    unsigned char _pad_1A1[0x1];
    int16_t unk1A2;                           // 1A2  std::int16_t
    int16_t unk1A4;                           // 1A4  std::int16_t
    int16_t unk1A6;                           // 1A6  std::int16_t
    int16_t unk1A8;                           // 1A8  std::int16_t
    unsigned char _pad_1AA[0x2];
    uint32_t unk1AC;                          // 1AC  std::uint32_t
    uint32_t unk1B0;                          // 1B0  std::uint32_t
    unsigned char _pad_1B4[0x4];
};

static_assert(sizeof(BSScaleformTextFieldData) == 0x1B8, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, owner) == 0x10, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk198) == 0x198, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk199) == 0x199, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk19A) == 0x19A, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk19B) == 0x19B, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk19C) == 0x19C, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk19D) == 0x19D, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk19E) == 0x19E, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk19F) == 0x19F, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk1A0) == 0x1A0, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk1A2) == 0x1A2, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk1A4) == 0x1A4, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk1A6) == 0x1A6, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk1A8) == 0x1A8, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk1AC) == 0x1AC, "BSScaleformTextFieldData layout");
static_assert(offsetof(BSScaleformTextFieldData, unk1B0) == 0x1B0, "BSScaleformTextFieldData layout");
