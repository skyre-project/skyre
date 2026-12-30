// Struct_1401fef30 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BGSTextureSet;
struct TESObjectCELL;

struct Struct_1401fef30 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    uint8_t unk0C[24];                        // 0C  std::uint8_t [0x18]
    uint32_t unk24;                           // 24  std::uint32_t
    void* decalNode;                          // 28  // src: GUESS (confidence: low) (counted node replaced when the decal is loaded)
    unsigned char _pad_30[0x8];
    BGSTextureSet* unk38;                     // 38  (retail code: BGSTextureSet)
    BGSTextureSet* unk40;                     // 40  (retail code: BGSTextureSet)
    unsigned char _pad_48[0x4];
    uint8_t unk4C[4];                         // 4C  std::uint8_t [0x4]
    uint8_t unk50[4];                         // 50  std::uint8_t [0x4]
    uint8_t unk54[4];                         // 54  std::uint8_t [0x4]
    uint8_t unk58[40];                        // 58  std::uint8_t [0x28]
    TESObjectCELL* unk80;                     // 80  (retail code: TESObjectCELL)
    uint8_t unk88[16];                        // 88  std::uint8_t [0x10]
    uint8_t unk98[4];                         // 98  std::uint8_t [0x4]
    uint8_t unk9C[8];                         // 9C  std::uint8_t [0x8]
    uint8_t unkA4[4];                         // A4  std::uint8_t [0x4]
    uint8_t unkA8[4];                         // A8  std::uint8_t [0x4]
    uint8_t unkAC[8];                         // AC  std::uint8_t [0x8]
    uint8_t unkB4[1];                         // B4  std::uint8_t [0x1]
    uint8_t unkB5[1];                         // B5  std::uint8_t [0x1]
    uint8_t unkB6;                            // B6  std::uint8_t
    uint8_t unkB7[1];                         // B7  std::uint8_t [0x1]
    uint8_t unkB8[1];                         // B8  std::uint8_t [0x1]
    uint8_t unkB9[1];                         // B9  std::uint8_t [0x1]
    uint8_t unkBA[1];                         // BA  std::uint8_t [0x1]
    uint8_t unkBB;                            // BB  std::uint8_t
    unsigned char _pad_BC[0x2];
    uint8_t unkBE;                            // BE  std::uint8_t
    uint8_t unkBF[1];                         // BF  std::uint8_t [0x1]
    uint32_t unkC0;                           // C0  std::uint32_t
    unsigned char _pad_C4[0x4];
};

static_assert(sizeof(Struct_1401fef30) == 0xC8, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk00) == 0x00, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk04) == 0x04, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk08) == 0x08, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk0C) == 0x0C, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk24) == 0x24, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, decalNode) == 0x28, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk38) == 0x38, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk40) == 0x40, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk4C) == 0x4C, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk50) == 0x50, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk54) == 0x54, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk58) == 0x58, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk80) == 0x80, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk88) == 0x88, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk98) == 0x98, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unk9C) == 0x9C, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkA4) == 0xA4, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkA8) == 0xA8, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkAC) == 0xAC, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkB4) == 0xB4, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkB5) == 0xB5, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkB6) == 0xB6, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkB7) == 0xB7, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkB8) == 0xB8, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkB9) == 0xB9, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkBA) == 0xBA, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkBB) == 0xBB, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkBE) == 0xBE, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkBF) == 0xBF, "Struct_1401fef30 layout");
static_assert(offsetof(Struct_1401fef30, unkC0) == 0xC0, "Struct_1401fef30 layout");
