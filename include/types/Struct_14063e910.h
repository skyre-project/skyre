// Struct_14063e910 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14063e910 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* unk20;                              // 20
    unsigned char _pad_28[0x8];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x10];
    uint32_t unk44;                           // 44  std::uint32_t
    uint32_t unk48;                           // 48  std::uint32_t
    uint32_t unk4C;                           // 4C  std::uint32_t
    void* unk50;                              // 50
    unsigned char _pad_58[0x8];
    void* unk60;                              // 60
    uint8_t poisons[12];                      // 68  std::uint8_t [0xC]  // src: FO4_PDB (confidence: medium) BGSCreatedObjectManager::Poisons (old: unk68)
    uint32_t unk74;                           // 74  std::uint32_t
    uint32_t unk78;                           // 78  std::uint32_t
    uint32_t unk7C;                           // 7C  std::uint32_t
    void* unk80;                              // 80
    unsigned char _pad_88[0x8];
    void* unk90;                              // 90
    uint8_t unk98[12];                        // 98  std::uint8_t [0xC]
    uint32_t unkA4;                           // A4  std::uint32_t
    unsigned char _pad_A8[0x4];
    uint32_t unkAC;                           // AC  std::uint32_t
    void* unkB0;                              // B0
    unsigned char _pad_B8[0x8];
    void* unkC0;                              // C0
    uint64_t unkC8;                           // C8  std::uint64_t
};

static_assert(sizeof(Struct_14063e910) == 0xD0, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk08) == 0x08, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk18) == 0x18, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk20) == 0x20, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk30) == 0x30, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk44) == 0x44, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk48) == 0x48, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk4C) == 0x4C, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk50) == 0x50, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk60) == 0x60, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, poisons) == 0x68, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk74) == 0x74, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk78) == 0x78, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk7C) == 0x7C, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk80) == 0x80, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk90) == 0x90, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unk98) == 0x98, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unkA4) == 0xA4, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unkAC) == 0xAC, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unkB0) == 0xB0, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unkC0) == 0xC0, "Struct_14063e910 layout");
static_assert(offsetof(Struct_14063e910, unkC8) == 0xC8, "Struct_14063e910 layout");
